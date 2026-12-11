#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/PositionInfo.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class A6C8DFCEAF1850E8;

#define MIHOYO_HYG_SELECTAREAPOS_GETHOUSEGROUPIDS_OFFSET UNITYSDK_OFFSET(0xC32BFA0)
#define MIHOYO_HYG_SELECTAREAPOS_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xC32C5D0)
#define MIHOYO_HYG_SELECTAREAPOS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC32BE40)
#define MIHOYO_HYG_SELECTAREAPOS__CTOR_OFFSET UNITYSDK_OFFSET(0xC32CF30)
#define MIHOYO_HYG_SELECTAREAPOS___IFIXBASEPROXY_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xC32C5C0)
#define MIHOYO_HYG_SELECTAREAPOS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC32D000)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SelectAreaPos_TypeDefinitionIndex = 12299;

	class SelectAreaPos : public ::miHoYo::HYG::PositionInfo
	{
	public:
		::System::Single posX; // 0x18
		::System::Single posY; // 0x1C
		::System::Single posZ; // 0x20
		::System::Single rotX; // 0x24
		::System::Single rotY; // 0x28
		::System::Single rotZ; // 0x2C
		::UnityEngine::Vector3 posOffset; // 0x30
		::UnityEngine::Vector3 rotOffset; // 0x3C
		::System::Int32 configId; // 0x48
		::System::UInt32 houseGroupId; // 0x4C
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt32>* configIDToGroupIdMap; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELECTAREAPOS__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELECTAREAPOS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetHouseGroupIds()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELECTAREAPOS_GETHOUSEGROUPIDS_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_GetPosition(::System::UInt64 BB578268137759BE, ::UnityEngine::Vector3& E69A57FE9294A46A, ::UnityEngine::Quaternion& F2529F2A3B190D25)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELECTAREAPOS___IFIXBASEPROXY_GETPOSITION_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}

		::System::Boolean GetPosition(::System::UInt64 BF1A4EF8BC5748BB, ::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELECTAREAPOS_GETPOSITION_OFFSET))(this, BF1A4EF8BC5748BB, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELECTAREAPOS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
