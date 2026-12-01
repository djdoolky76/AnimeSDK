#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace MoleMole { class SceneObjectStateWidget; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }

#define DAHJHCOCNLI_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1962C550)
#define DAHJHCOCNLI_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1962C6D0)
#define DAHJHCOCNLI__CTOR_OFFSET UNITYSDK_OFFSET(0x1962C3E0)

inline static constexpr unsigned int DAHJHCOCNLI_TypeDefinitionIndex = 91555;

class DAHJHCOCNLI : public ::BMPFLKNALGA
{
public:
	::UnityEngine::GameObject* KBAKBLJCKMF; // 0x38
	::MoleMole::SceneObjectStateWidget* FMEJGAHPNPM; // 0x40
	::System::Int32 JIMHPMJFPLF; // 0x48
	::System::Single BBDMNCGNJMI; // 0x4C

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + DAHJHCOCNLI__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAHJHCOCNLI_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAHJHCOCNLI_MKGPILMNMEJ_OFFSET))(this);
	}
};
