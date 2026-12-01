#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class FINBKLLLFJO_JDHJMCALDDP;
class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define FINBKLLLFJO_CLBCJPBEMHM_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x134A6340)
#define FINBKLLLFJO_CLBCJPBEMHM_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x134A6380)
#define FINBKLLLFJO_CLBCJPBEMHM_INVOKE_OFFSET UNITYSDK_OFFSET(0x134A5D70)
#define FINBKLLLFJO_CLBCJPBEMHM__CTOR_OFFSET UNITYSDK_OFFSET(0x134A5D60)

inline static constexpr unsigned int FINBKLLLFJO_CLBCJPBEMHM_TypeDefinitionIndex = 72671;

class FINBKLLLFJO_CLBCJPBEMHM : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FINBKLLLFJO_CLBCJPBEMHM__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Boolean Invoke(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::FINBKLLLFJO_JDHJMCALDDP* EONMIAMEJOH)
	{
		return ((::System::Boolean(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*, ::FINBKLLLFJO_JDHJMCALDDP*))((::PBYTE)hIl2Cpp + FINBKLLLFJO_CLBCJPBEMHM_INVOKE_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG, EONMIAMEJOH);
	}

	::System::IAsyncResult* BeginInvoke(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::FINBKLLLFJO_JDHJMCALDDP* EONMIAMEJOH, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*, ::FINBKLLLFJO_JDHJMCALDDP*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FINBKLLLFJO_CLBCJPBEMHM_BEGININVOKE_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG, EONMIAMEJOH, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Boolean EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FINBKLLLFJO_CLBCJPBEMHM_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
