#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BLGHKIFFHEF;
class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define PAPEKCBECGE_HOPBAAJOFIL_CGAEKKMNFEA_OFFSET UNITYSDK_OFFSET(0x1B8AA110)
#define PAPEKCBECGE_HOPBAAJOFIL_LDNABLMHNHK_OFFSET UNITYSDK_OFFSET(0x1B8AA100)
#define PAPEKCBECGE_HOPBAAJOFIL__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8AA0F0)

inline static constexpr unsigned int PAPEKCBECGE_HOPBAAJOFIL_TypeDefinitionIndex = 92010;

class PAPEKCBECGE_HOPBAAJOFIL : public ::System::Object
{
public:
	::System::Action* HCJBPBDEPJK; // 0x10
	::System::Action_1<::BLGHKIFFHEF*>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPEKCBECGE_HOPBAAJOFIL__CTOR_OFFSET))(this);
	}

	::System::Void LDNABLMHNHK(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_HOPBAAJOFIL_LDNABLMHNHK_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void CGAEKKMNFEA(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_HOPBAAJOFIL_CGAEKKMNFEA_OFFSET))(this, CEJDBPLDPBK);
	}
};
