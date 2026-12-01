#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIABLGILELJ.h"
#include "unitysdk/LCCAMOJPNDL.h"
#include "unitysdk/SGF/SEvent/DelegateEx.h"

class ECLDIHGENMP;
class HMHCJHBMNJH;
class LJJOGGAINIE;
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections { class IEnumerable; }

#define CADEOABGCCK_DAKMPNNHPHN_1_OFFSET UNITYSDK_OFFSET(0x1E52D4B0)
#define CADEOABGCCK_DAKMPNNHPHN_OFFSET UNITYSDK_OFFSET(0x1E52D1B0)
#define CADEOABGCCK_GDMFPDPLFFJ_OFFSET UNITYSDK_OFFSET(0x1E52DBC0)
#define CADEOABGCCK_JINDHHBEOKM_1_OFFSET UNITYSDK_OFFSET(0x1E52DCD0)
#define CADEOABGCCK_JINDHHBEOKM_OFFSET UNITYSDK_OFFSET(0x1E52DCC0)
#define CADEOABGCCK_MEAAEGKAPML_OFFSET UNITYSDK_OFFSET(0x1E52CC90)
#define CADEOABGCCK_NPLKNNDFGBN_1_OFFSET UNITYSDK_OFFSET(0x1E52D7D0)
#define CADEOABGCCK_OHMIGPNKDAM_OFFSET UNITYSDK_OFFSET(0x1E52DCE0)
#define CADEOABGCCK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1E52CC60)
#define CADEOABGCCK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E52CBB0)

inline static constexpr unsigned int CADEOABGCCK_TypeDefinitionIndex = 35669;

class CADEOABGCCK : public ::LCCAMOJPNDL
{
public:
	::SGF::SEvent::DelegateEx LBAFGIKJDIL; // 0x18
	::ECLDIHGENMP* JJNIKDKEBDF; // 0x38

	::System::Void _ctor(::ECLDIHGENMP* ACMOGFGLMLK, ::LJJOGGAINIE* PJADJIADGIL)
	{
		return ((::System::Void(*)(::PVOID, ::ECLDIHGENMP*, ::LJJOGGAINIE*))((::PBYTE)hIl2Cpp + CADEOABGCCK__CTOR_OFFSET))(this, ACMOGFGLMLK, PJADJIADGIL);
	}

	::System::Void _ctor_1(::ECLDIHGENMP* ACMOGFGLMLK, ::SGF::SEvent::DelegateEx& PJADJIADGIL)
	{
		return ((::System::Void(*)(::PVOID, ::ECLDIHGENMP*, ::SGF::SEvent::DelegateEx&))((::PBYTE)hIl2Cpp + CADEOABGCCK__CTOR_1_OFFSET))(this, ACMOGFGLMLK, PJADJIADGIL);
	}

	::System::Void MEAAEGKAPML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CADEOABGCCK_MEAAEGKAPML_OFFSET))(this);
	}

	::System::Void DAKMPNNHPHN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CADEOABGCCK_DAKMPNNHPHN_OFFSET))(this);
	}

	::System::Void DAKMPNNHPHN_1(::AIABLGILELJ GCCAJHJKKJI)
	{
		return ((::System::Void(*)(::PVOID, ::AIABLGILELJ))((::PBYTE)hIl2Cpp + CADEOABGCCK_DAKMPNNHPHN_1_OFFSET))(this, GCCAJHJKKJI);
	}

	::HMHCJHBMNJH* NPLKNNDFGBN_1(::System::Func_1<::System::Collections::IEnumerable*>* JFAEHBKMJHC, ::System::String* NEMKIJAJPDC)
	{
		return ((::HMHCJHBMNJH*(*)(::PVOID, ::System::Func_1<::System::Collections::IEnumerable*>*, ::System::String*))((::PBYTE)hIl2Cpp + CADEOABGCCK_NPLKNNDFGBN_1_OFFSET))(this, JFAEHBKMJHC, NEMKIJAJPDC);
	}

	::System::Void GDMFPDPLFFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CADEOABGCCK_GDMFPDPLFFJ_OFFSET))(this);
	}

	::System::Void JINDHHBEOKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CADEOABGCCK_JINDHHBEOKM_OFFSET))(this);
	}

	::System::Void JINDHHBEOKM_1(::AIABLGILELJ JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::AIABLGILELJ))((::PBYTE)hIl2Cpp + CADEOABGCCK_JINDHHBEOKM_1_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void OHMIGPNKDAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CADEOABGCCK_OHMIGPNKDAM_OFFSET))(this);
	}
};
