#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/PositionInfo.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG { class GalaxyPositionInfo; }
namespace miHoYo::HYG { class PositionInfoBase; }

#define MIHOYO_HYG_STATICPOSITION_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x86AFA70)
#define MIHOYO_HYG_STATICPOSITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x86AF910)
#define MIHOYO_HYG_STATICPOSITION_ISEQUAL_OFFSET UNITYSDK_OFFSET(0x86AFBA0)
#define MIHOYO_HYG_STATICPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x86AF900)
#define MIHOYO_HYG_STATICPOSITION___IFIXBASEPROXY_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x86AFB90)
#define MIHOYO_HYG_STATICPOSITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x86AFA60)
#define MIHOYO_HYG_STATICPOSITION___IFIXBASEPROXY_ISEQUAL_OFFSET UNITYSDK_OFFSET(0x86AFA50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int StaticPosition_TypeDefinitionIndex = 1914;

	class StaticPosition : public ::miHoYo::HYG::PositionInfo
	{
	public:
		::System::Single xPos; // 0x18
		::System::Single yPos; // 0x1C
		::System::Single zPos; // 0x20
		::System::Single yAngle; // 0x24
		::miHoYo::HYG::GalaxyPositionInfo* galaxyPositionInfo; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATICPOSITION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATICPOSITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean __iFixBaseProxy_IsEqual(::miHoYo::HYG::PositionInfoBase* BB578268137759BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::PositionInfoBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATICPOSITION___IFIXBASEPROXY_ISEQUAL_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATICPOSITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean GetPosition(::System::UInt64 BF1A4EF8BC5748BB, ::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATICPOSITION_GETPOSITION_OFFSET))(this, BF1A4EF8BC5748BB, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}

		::System::Boolean __iFixBaseProxy_GetPosition(::System::UInt64 BB578268137759BE, ::UnityEngine::Vector3& E69A57FE9294A46A, ::UnityEngine::Quaternion& F2529F2A3B190D25)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATICPOSITION___IFIXBASEPROXY_GETPOSITION_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}

		::System::Boolean IsEqual(::miHoYo::HYG::PositionInfoBase* A1602CC9D020D358)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::PositionInfoBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATICPOSITION_ISEQUAL_OFFSET))(this, A1602CC9D020D358);
		}
	};
}
