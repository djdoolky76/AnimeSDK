#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OOKALNKBAAP.h"
#include "unitysdk/PMECMKJPJNA.h"
#include "unitysdk/System/Object.h"

class DFDHDLLMEMC;
class PBPOCLOKDPE;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HOEKHFLFOMO_CDJBOILNOOE_OFFSET UNITYSDK_OFFSET(0x15C0EAF0)
#define HOEKHFLFOMO_JOKMNJPKCMD_OFFSET UNITYSDK_OFFSET(0x15C0ED80)
#define HOEKHFLFOMO__CTOR_OFFSET UNITYSDK_OFFSET(0x15C0EAB0)

inline static constexpr unsigned int HOEKHFLFOMO_TypeDefinitionIndex = 81313;

class HOEKHFLFOMO : public ::System::Object
{
public:
	::System::Action_1<::DFDHDLLMEMC*>* CPGPKFPDFLF; // 0x10
	::System::Action* PMACPNCPKBP; // 0x18
	::Il2CppArray<::PMECMKJPJNA>* HCHHJPLBEBE; // 0x20
	::System::String* OMPCHPNOPHJ; // 0x28
	::System::Action* JPDOHCDDPCP; // 0x30
	::System::Int32 DBAFKLMCOMD; // 0x38
	::OOKALNKBAAP CHKKAOEBMDG; // 0x3C

	::System::Void _ctor(::System::Int32 IKCGCLBNJIO, ::Il2CppArray<::PMECMKJPJNA>* HMDNGNGCOKI, ::OOKALNKBAAP NAMFKOLHEMA, ::System::String* CNNHCCHIHKM, ::System::Action* BECCOIAODPA, ::System::Action* JFEMCFJJIIF, ::System::Action_1<::DFDHDLLMEMC*>* PHIANGCEOGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::PMECMKJPJNA>*, ::OOKALNKBAAP, ::System::String*, ::System::Action*, ::System::Action*, ::System::Action_1<::DFDHDLLMEMC*>*))((::PBYTE)hIl2Cpp + HOEKHFLFOMO__CTOR_OFFSET))(this, IKCGCLBNJIO, HMDNGNGCOKI, NAMFKOLHEMA, CNNHCCHIHKM, BECCOIAODPA, JFEMCFJJIIF, PHIANGCEOGP);
	}

	::PBPOCLOKDPE* CDJBOILNOOE()
	{
		return ((::PBPOCLOKDPE*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEKHFLFOMO_CDJBOILNOOE_OFFSET))(this);
	}

	::System::Int32 JOKMNJPKCMD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEKHFLFOMO_JOKMNJPKCMD_OFFSET))(this);
	}
};
