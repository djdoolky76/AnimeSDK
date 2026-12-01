#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/MonoSceneObjectBase.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine::Rendering::Universal::Internal { class OutlineObjectRenderer; }

#define MOLEMOLE_MONOSCENETOFINDOBJECT_DOREALRESET_OFFSET UNITYSDK_OFFSET(0x1B42A190)
#define MOLEMOLE_MONOSCENETOFINDOBJECT_DOSHOW_OFFSET UNITYSDK_OFFSET(0x14F38770)
#define MOLEMOLE_MONOSCENETOFINDOBJECT_DOSTARTRESET_OFFSET UNITYSDK_OFFSET(0x1B429A10)
#define MOLEMOLE_MONOSCENETOFINDOBJECT_DOUPDATE_OFFSET UNITYSDK_OFFSET(0x1B429C60)
#define MOLEMOLE_MONOSCENETOFINDOBJECT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1B42A2D0)
#define MOLEMOLE_MONOSCENETOFINDOBJECT_SETMAT_OFFSET UNITYSDK_OFFSET(0x14F387D0)
#define MOLEMOLE_MONOSCENETOFINDOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B42A4D0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoSceneToFindObject_TypeDefinitionIndex = 94947;

	class MonoSceneToFindObject : public ::MoleMole::MonoSceneObjectBase
	{
	public:
		::System::Int32 wayGroupID; // 0x30
		::System::Byte _padding0[0x4];
		::System::String* matKey; // 0x38
		::Foundation::AssetRequestHandle MDEAJIPGBKI; // 0x40
		::System::Single fadeInTime; // 0x60
		::System::Single fadeOutTime; // 0x64
		::System::String* FadeInCurveKey; // 0x68
		::System::String* FadeOutCurveKey; // 0x70
		::System::Boolean showOutline; // 0x78
		::System::Byte _padding1[0x7];
		::UnityEngine::AnimationCurve* DKEFENDPPDA; // 0x80
		::UnityEngine::AnimationCurve* MMFNLBGEJGN; // 0x88
		::System::Single IKPFDNMFCCC; // 0x90
		::System::Single DDCMHBLPMMJ; // 0x94
		::System::Single BMCNCIFEAEB; // 0x98
		::System::Boolean CEPNGBKFMND; // 0x9C
		::System::Boolean CBNHMCBMELC; // 0x9D
		::System::Byte _padding2[0x2];
		::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* DOGCNIOHFID; // 0xA0
		::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* GGDALJNCDKN; // 0xA8
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Internal::OutlineObjectRenderer*>* GDDJNDKBAGE; // 0xB0
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* FBIGPKONBHF; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENETOFINDOBJECT__CTOR_OFFSET))(this);
		}

		::System::Void DoShow(::System::Single NBEGCDAHBFN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENETOFINDOBJECT_DOSHOW_OFFSET))(this, NBEGCDAHBFN);
		}

		::System::Void SetMat()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENETOFINDOBJECT_SETMAT_OFFSET))(this);
		}

		::System::Void DoStartReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENETOFINDOBJECT_DOSTARTRESET_OFFSET))(this);
		}

		::System::Void DoRealReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENETOFINDOBJECT_DOREALRESET_OFFSET))(this);
		}

		::System::Void DoUpdate(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENETOFINDOBJECT_DOUPDATE_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENETOFINDOBJECT_ONDESTROY_OFFSET))(this);
		}
	};
}
