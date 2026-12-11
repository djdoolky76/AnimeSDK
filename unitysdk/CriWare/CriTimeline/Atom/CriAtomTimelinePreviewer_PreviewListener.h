#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace CriWare { class CriAtomEx3dListener; }
namespace CriWare { class CriAtomListener; }

#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER_CLEARLASTPOS_OFFSET UNITYSDK_OFFSET(0xD92B3E0)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD92A100)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD92B3A0)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER_EXILE_OFFSET UNITYSDK_OFFSET(0xD929FD0)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER_FINALIZE_OFFSET UNITYSDK_OFFSET(0xD92B310)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER_SET3DTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD929740)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER__CTOR_OFFSET UNITYSDK_OFFSET(0xD929700)

namespace CriWare::CriTimeline::Atom
{
	inline static constexpr unsigned int CriAtomTimelinePreviewer_PreviewListener_TypeDefinitionIndex = 57406;

	class CriAtomTimelinePreviewer_PreviewListener : public ::System::Object
	{
	public:
		::CriWare::CriAtomListener* transformObj; // 0x10
		::CriWare::CriAtomEx3dListener* listener; // 0x18
		::System::Boolean disposed; // 0x20
		::System::Byte _padding0[0x3];
		::System::Nullable_1<::UnityEngine::Vector3> lastPos; // 0x24

		::System::Void _ctor(::CriWare::CriAtomListener* BE9F5D23CCD1D593)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriAtomListener*))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER__CTOR_OFFSET))(this, BE9F5D23CCD1D593);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER_FINALIZE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER_DISPOSE_OFFSET))(this);
		}

		::System::Void dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER_DISPOSE_OFFSET))(this);
		}

		::System::Void Set3dTransform(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER_SET3DTRANSFORM_OFFSET))(this, E137857F053F828C);
		}

		::System::Void Exile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER_EXILE_OFFSET))(this);
		}

		::System::Void ClearLastPos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER_CLEARLASTPOS_OFFSET))(this);
		}
	};
}
