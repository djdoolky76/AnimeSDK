#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace CriWare { class CriAtomEx3dListener; }
namespace CriWare { class CriAtomListener; }

#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21709D80)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21709DB0)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER_EXILE_OFFSET UNITYSDK_OFFSET(0x2170A910)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21709D00)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER_SET3DTRANSFORM_OFFSET UNITYSDK_OFFSET(0x21709E70)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER__CTOR_OFFSET UNITYSDK_OFFSET(0x21709CA0)

namespace CriWare::CriTimeline::Atom
{
	inline static constexpr unsigned int CriAtomTimelinePreviewer_PreviewListener_TypeDefinitionIndex = 35502;

	class CriAtomTimelinePreviewer_PreviewListener : public ::System::Object
	{
	public:
		::CriWare::CriAtomListener* transformObj; // 0x10
		::CriWare::CriAtomEx3dListener* listener; // 0x18
		::System::Boolean disposed; // 0x20
		::System::Byte _padding0[0x3];
		::System::Nullable_1<::UnityEngine::Vector3> lastPos; // 0x24

		::System::Void _ctor(::CriWare::CriAtomListener* listenerObj)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriAtomListener*))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER__CTOR_OFFSET))(this, listenerObj);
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

		::System::Void Set3dTransform(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER_SET3DTRANSFORM_OFFSET))(this, deltaTime);
		}

		::System::Void Exile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PREVIEWLISTENER_EXILE_OFFSET))(this);
		}
	};
}
