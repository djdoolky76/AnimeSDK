#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/MonoAnimationPluginBase.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_MONOANIMATIONPLUGINMIRROR_ALNLOJCMDLN_OFFSET UNITYSDK_OFFSET(0x1AD49EB0)
#define MOLEMOLE_MONOANIMATIONPLUGINMIRROR_BGPDHLFOJBK_OFFSET UNITYSDK_OFFSET(0x1AD4A080)
#define MOLEMOLE_MONOANIMATIONPLUGINMIRROR_BLHPLPHDFNH_OFFSET UNITYSDK_OFFSET(0x1AD4A530)
#define MOLEMOLE_MONOANIMATIONPLUGINMIRROR_KNJJAIEEIOH_OFFSET UNITYSDK_OFFSET(0x1AD4A540)
#define MOLEMOLE_MONOANIMATIONPLUGINMIRROR_PLAYANIMATION_OFFSET UNITYSDK_OFFSET(0x1AD4A320)
#define MOLEMOLE_MONOANIMATIONPLUGINMIRROR_PLAY_1_OFFSET UNITYSDK_OFFSET(0x1AD49990)
#define MOLEMOLE_MONOANIMATIONPLUGINMIRROR_PLAY_OFFSET UNITYSDK_OFFSET(0x1AD49700)
#define MOLEMOLE_MONOANIMATIONPLUGINMIRROR_SAMPLEANIMATION_OFFSET UNITYSDK_OFFSET(0x1AD4A110)
#define MOLEMOLE_MONOANIMATIONPLUGINMIRROR_STOPCURFADE_OFFSET UNITYSDK_OFFSET(0x1AD498A0)
#define MOLEMOLE_MONOANIMATIONPLUGINMIRROR_STOP_OFFSET UNITYSDK_OFFSET(0x1AD4A6A0)
#define MOLEMOLE_MONOANIMATIONPLUGINMIRROR__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD4A7E0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoAnimationPluginMirror_TypeDefinitionIndex = 86238;

	class MonoAnimationPluginMirror : public ::MoleMole::MonoAnimationPluginBase
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _mirrorAnims; // 0x20
		::System::Action* IPEPLCGCLFP; // 0x28
		::Foundation::Coroutine::CoroutineHandle LDGKPFGDOEC; // 0x30
		::System::Byte _padding0[0x4];
		::System::String* DLODPOHBLLJ; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATIONPLUGINMIRROR__CTOR_OFFSET))(this);
		}

		::System::Boolean Play()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATIONPLUGINMIRROR_PLAY_OFFSET))(this);
		}

		::System::Boolean Play_1(::System::String* NEMKIJAJPDC, ::System::Action* PFMDDKMKGOI)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATIONPLUGINMIRROR_PLAY_1_OFFSET))(this, NEMKIJAJPDC, PFMDDKMKGOI);
		}

		::System::Boolean SampleAnimation(::System::String* NEMKIJAJPDC, ::System::Single LNACKEELBPK)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATIONPLUGINMIRROR_SAMPLEANIMATION_OFFSET))(this, NEMKIJAJPDC, LNACKEELBPK);
		}

		::System::Boolean PlayAnimation(::System::String* NEMKIJAJPDC, ::System::Single LNACKEELBPK)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATIONPLUGINMIRROR_PLAYANIMATION_OFFSET))(this, NEMKIJAJPDC, LNACKEELBPK);
		}

		::System::Void StopCurFade()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATIONPLUGINMIRROR_STOPCURFADE_OFFSET))(this);
		}

		::System::Void Stop(::System::String* NEMKIJAJPDC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATIONPLUGINMIRROR_STOP_OFFSET))(this, NEMKIJAJPDC);
		}

		::System::Boolean BLHPLPHDFNH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATIONPLUGINMIRROR_BLHPLPHDFNH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Single>* BGPDHLFOJBK(::System::Single LGNAEJNKFLN)
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATIONPLUGINMIRROR_BGPDHLFOJBK_OFFSET))(this, LGNAEJNKFLN);
		}

		::System::Void KNJJAIEEIOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATIONPLUGINMIRROR_KNJJAIEEIOH_OFFSET))(this);
		}

		::System::String* ALNLOJCMDLN(::System::String* FMGEGEKBNFI)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATIONPLUGINMIRROR_ALNLOJCMDLN_OFFSET))(this, FMGEGEKBNFI);
		}
	};
}
