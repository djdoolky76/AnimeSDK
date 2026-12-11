#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_CREATEPREVIEWINSECT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCEAAF70)
#define MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_CREATEPREVIEWINSECT_INVOKE_OFFSET UNITYSDK_OFFSET(0xCEAA8D0)
#define MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_CREATEPREVIEWINSECT__CTOR_OFFSET UNITYSDK_OFFSET(0xCEAAEE0)
#define MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_CREATEPREVIEWINSECT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCEAAED0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int InsectFight_CreatePreviewInsect_TypeDefinitionIndex = 16602;

	class InsectFight_CreatePreviewInsect : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::UInt32 specialInteractionId; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* actorKey; // 0x28
		::System::Single insectCreateDistance; // 0x30
		::System::Byte _padding1[0x4];
		::System::String* actorInsectKey; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_CREATEPREVIEWINSECT__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_CREATEPREVIEWINSECT_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_CREATEPREVIEWINSECT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_CREATEPREVIEWINSECT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
