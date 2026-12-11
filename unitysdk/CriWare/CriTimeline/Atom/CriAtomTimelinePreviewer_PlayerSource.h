#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace CriWare { class CriAtomEx3dSource; }
namespace CriWare { class CriAtomExPlayer; }

#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PLAYERSOURCE_CLEARLASTPOS_OFFSET UNITYSDK_OFFSET(0xD928620)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PLAYERSOURCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD92B170)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PLAYERSOURCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD92B2B0)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PLAYERSOURCE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xD92B200)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PLAYERSOURCE_SET3DTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD928AA0)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PLAYERSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD92A670)

namespace CriWare::CriTimeline::Atom
{
	inline static constexpr unsigned int CriAtomTimelinePreviewer_PlayerSource_TypeDefinitionIndex = 57405;

	class CriAtomTimelinePreviewer_PlayerSource : public ::System::Object
	{
	public:
		::CriWare::CriAtomExPlayer* player; // 0x10
		::CriWare::CriAtomEx3dSource* source3d; // 0x18
		::System::Boolean disposed; // 0x20
		::System::Byte _padding0[0x3];
		::System::Nullable_1<::UnityEngine::Vector3> lastPos; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PLAYERSOURCE__CTOR_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PLAYERSOURCE_FINALIZE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PLAYERSOURCE_DISPOSE_OFFSET))(this);
		}

		::System::Void dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PLAYERSOURCE_DISPOSE_OFFSET))(this);
		}

		::System::Void Set3dTransform(::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Vector3 F73FAE8127CAD413, ::UnityEngine::Vector3 BDB3D854A5FFD6D7, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PLAYERSOURCE_SET3DTRANSFORM_OFFSET))(this, AF78CCBDE604A425, F73FAE8127CAD413, BDB3D854A5FFD6D7, E137857F053F828C);
		}

		::System::Void ClearLastPos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PLAYERSOURCE_CLEARLASTPOS_OFFSET))(this);
		}
	};
}
