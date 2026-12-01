#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class LNPHFPJPOHO;
namespace MoleMole::Battle { class Entity; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define OBGBIKBGNIP_MONLMBBBJNJ_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x158ECE50)
#define OBGBIKBGNIP_MONLMBBBJNJ_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x158ECF20)
#define OBGBIKBGNIP_MONLMBBBJNJ_INVOKE_OFFSET UNITYSDK_OFFSET(0x158EC7B0)
#define OBGBIKBGNIP_MONLMBBBJNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x158EC7A0)

inline static constexpr unsigned int OBGBIKBGNIP_MONLMBBBJNJ_TypeDefinitionIndex = 90427;

class OBGBIKBGNIP_MONLMBBBJNJ : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + OBGBIKBGNIP_MONLMBBBJNJ__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Single JIFKLPMPILA, ::LNPHFPJPOHO* OGICHFFOCFC, ::System::Single MBEIAPCHEFB, ::UnityEngine::AnimatorStateInfo& LNNJAJHGDIP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single, ::UnityEngine::AnimatorStateInfo&))((::PBYTE)hIl2Cpp + OBGBIKBGNIP_MONLMBBBJNJ_INVOKE_OFFSET))(this, GKLLGGAELNG, JIFKLPMPILA, OGICHFFOCFC, MBEIAPCHEFB, LNNJAJHGDIP);
	}

	::System::IAsyncResult* BeginInvoke(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Single JIFKLPMPILA, ::LNPHFPJPOHO* OGICHFFOCFC, ::System::Single MBEIAPCHEFB, ::UnityEngine::AnimatorStateInfo& LNNJAJHGDIP, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single, ::UnityEngine::AnimatorStateInfo&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + OBGBIKBGNIP_MONLMBBBJNJ_BEGININVOKE_OFFSET))(this, GKLLGGAELNG, JIFKLPMPILA, OGICHFFOCFC, MBEIAPCHEFB, LNNJAJHGDIP, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::UnityEngine::AnimatorStateInfo& LNNJAJHGDIP, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimatorStateInfo&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + OBGBIKBGNIP_MONLMBBBJNJ_ENDINVOKE_OFFSET))(this, LNNJAJHGDIP, FEJGHKDKIIL);
	}
};
