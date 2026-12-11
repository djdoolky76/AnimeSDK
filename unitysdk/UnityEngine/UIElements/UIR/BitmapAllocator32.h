#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/UIR/BMPAlloc.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements::UIR { class BaseShaderInfoStorage; }

#define UNITYENGINE_UIELEMENTS_UIR_BITMAPALLOCATOR32_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x15227100)
#define UNITYENGINE_UIELEMENTS_UIR_BITMAPALLOCATOR32_CONSTRUCT_OFFSET UNITYSDK_OFFSET(0x15227790)
#define UNITYENGINE_UIELEMENTS_UIR_BITMAPALLOCATOR32_COUNTTRAILINGZEROES_OFFSET UNITYSDK_OFFSET(0x152275A0)
#define UNITYENGINE_UIELEMENTS_UIR_BITMAPALLOCATOR32_FORCEFIRSTALLOC_OFFSET UNITYSDK_OFFSET(0x15227610)
#define UNITYENGINE_UIELEMENTS_UIR_BITMAPALLOCATOR32_FREE_OFFSET UNITYSDK_OFFSET(0x152278B0)
#define UNITYENGINE_UIELEMENTS_UIR_BITMAPALLOCATOR32_GETALLOCPAGEATLASLOCATION_OFFSET UNITYSDK_OFFSET(0x152279C0)
#define UNITYENGINE_UIELEMENTS_UIR_BITMAPALLOCATOR32_GET_ENTRYHEIGHT_OFFSET UNITYSDK_OFFSET(0x15227A20)
#define UNITYENGINE_UIELEMENTS_UIR_BITMAPALLOCATOR32_GET_ENTRYWIDTH_OFFSET UNITYSDK_OFFSET(0x15227780)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int BitmapAllocator32_TypeDefinitionIndex = 48864;

	struct alignas(8) BitmapAllocator32
	{
		::System::Int32 m_PageHeight; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* m_Pages; // 0x18
		::System::Collections::Generic::List_1<::System::UInt32>* m_AllocMap; // 0x20
		::System::Int32 m_EntryWidth; // 0x28
		::System::Int32 m_EntryHeight; // 0x2C

		::UnityEngine::UIElements::UIR::BMPAlloc Allocate(::UnityEngine::UIElements::UIR::BaseShaderInfoStorage* BA2159A2D8E1466C)
		{
			return ((::UnityEngine::UIElements::UIR::BMPAlloc(*)(::PVOID, ::UnityEngine::UIElements::UIR::BaseShaderInfoStorage*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BITMAPALLOCATOR32_ALLOCATE_OFFSET))(this, BA2159A2D8E1466C);
		}

		::System::Void ForceFirstAlloc(::System::UInt16 A6904AB756B40302, ::System::UInt16 B7D522138CA15E56)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BITMAPALLOCATOR32_FORCEFIRSTALLOC_OFFSET))(this, A6904AB756B40302, B7D522138CA15E56);
		}

		::System::Int32 get_entryWidth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BITMAPALLOCATOR32_GET_ENTRYWIDTH_OFFSET))(this);
		}

		::System::Void Construct(::System::Int32 B5ACF272CDAAD710, ::System::Int32 E178C48B0DD0C120, ::System::Int32 F28E00A5234461BB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BITMAPALLOCATOR32_CONSTRUCT_OFFSET))(this, B5ACF272CDAAD710, E178C48B0DD0C120, F28E00A5234461BB);
		}

		::System::Void Free(::UnityEngine::UIElements::UIR::BMPAlloc B72322B7FCB54B20)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::BMPAlloc))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BITMAPALLOCATOR32_FREE_OFFSET))(this, B72322B7FCB54B20);
		}

		::System::Void GetAllocPageAtlasLocation(::System::Int32 B3723E44FA724222, ::System::UInt16& EFF1A49B2A0B062F, ::System::UInt16& B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt16&, ::System::UInt16&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BITMAPALLOCATOR32_GETALLOCPAGEATLASLOCATION_OFFSET))(this, B3723E44FA724222, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Int32 get_entryHeight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BITMAPALLOCATOR32_GET_ENTRYHEIGHT_OFFSET))(this);
		}

		static ::System::Byte CountTrailingZeroes(::System::UInt32 B46EDD121193FFAE)
		{
			return ((::System::Byte(*)(::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BITMAPALLOCATOR32_COUNTTRAILINGZEROES_OFFSET))(B46EDD121193FFAE);
		}
	};
}
