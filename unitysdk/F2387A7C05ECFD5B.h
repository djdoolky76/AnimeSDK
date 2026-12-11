#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/E16C3EEC48D96490.h"

class A0598345991BE617;
class F0C8BF79E83793D8;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Linq::Expressions { class ParameterExpression; }
template <typename T1, typename T2> class F4A1D8A4C1F61FB1;

#define F2387A7C05ECFD5B_A56708ADFE815047_OFFSET UNITYSDK_OFFSET(0x145A2E00)
#define F2387A7C05ECFD5B_ACA8070715651BB7_OFFSET UNITYSDK_OFFSET(0x145A2E50)
#define F2387A7C05ECFD5B_ADBF027E99B9212A_OFFSET UNITYSDK_OFFSET(0x145A2F60)
#define F2387A7C05ECFD5B_BDBF6E3AE3C9C2BD_OFFSET UNITYSDK_OFFSET(0x145A3290)
#define F2387A7C05ECFD5B_BE81FA7A9D2BC8C0_OFFSET UNITYSDK_OFFSET(0x145A2E60)
#define F2387A7C05ECFD5B_EBA5807DE3C4342B_OFFSET UNITYSDK_OFFSET(0x14569310)
#define F2387A7C05ECFD5B_EFFB925217B82681_OFFSET UNITYSDK_OFFSET(0x145A2AE0)
#define F2387A7C05ECFD5B__CTOR_OFFSET UNITYSDK_OFFSET(0x145A2E10)

inline static constexpr unsigned int F2387A7C05ECFD5B_TypeDefinitionIndex = 55022;

class F2387A7C05ECFD5B : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Linq::Expressions::ParameterExpression*, ::F0C8BF79E83793D8*>* EB9ACCB6072F55FB; // 0x10
	::F4A1D8A4C1F61FB1<::System::Linq::Expressions::ParameterExpression*, ::System::Object*>* A96A375483750AAB; // 0x18
	::System::Int32 EAACE047DB2165A1; // 0x20
	::System::Int32 E775E21419FA0318; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2387A7C05ECFD5B__CTOR_OFFSET))(this);
	}

	::E16C3EEC48D96490 EFFB925217B82681(::System::Linq::Expressions::ParameterExpression* E9F4670E528A9D98, ::System::Int32 BE821AEA28752116)
	{
		return ((::E16C3EEC48D96490(*)(::PVOID, ::System::Linq::Expressions::ParameterExpression*, ::System::Int32))((::PBYTE)hIl2Cpp + F2387A7C05ECFD5B_EFFB925217B82681_OFFSET))(this, E9F4670E528A9D98, BE821AEA28752116);
	}

	::System::Int32 A56708ADFE815047()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F2387A7C05ECFD5B_A56708ADFE815047_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Linq::Expressions::ParameterExpression*, ::F0C8BF79E83793D8*>* ACA8070715651BB7()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Linq::Expressions::ParameterExpression*, ::F0C8BF79E83793D8*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F2387A7C05ECFD5B_ACA8070715651BB7_OFFSET))(this);
	}

	::F0C8BF79E83793D8* BE81FA7A9D2BC8C0(::System::Linq::Expressions::ParameterExpression* E9F4670E528A9D98)
	{
		return ((::F0C8BF79E83793D8*(*)(::PVOID, ::System::Linq::Expressions::ParameterExpression*))((::PBYTE)hIl2Cpp + F2387A7C05ECFD5B_BE81FA7A9D2BC8C0_OFFSET))(this, E9F4670E528A9D98);
	}

	::System::Void ADBF027E99B9212A(::System::Linq::Expressions::ParameterExpression* E9F4670E528A9D98, ::A0598345991BE617* A0782A8DCC4C725C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::ParameterExpression*, ::A0598345991BE617*))((::PBYTE)hIl2Cpp + F2387A7C05ECFD5B_ADBF027E99B9212A_OFFSET))(this, E9F4670E528A9D98, A0782A8DCC4C725C);
	}

	::System::Void EBA5807DE3C4342B(::E16C3EEC48D96490 B9FC712135ABA60F, ::System::Int32 E45CE7A56D9DD493)
	{
		return ((::System::Void(*)(::PVOID, ::E16C3EEC48D96490, ::System::Int32))((::PBYTE)hIl2Cpp + F2387A7C05ECFD5B_EBA5807DE3C4342B_OFFSET))(this, B9FC712135ABA60F, E45CE7A56D9DD493);
	}

	::System::Boolean BDBF6E3AE3C9C2BD(::System::Linq::Expressions::ParameterExpression* FF80B05820D0753E, ::F0C8BF79E83793D8*& EAD381797FE6FE6D)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Linq::Expressions::ParameterExpression*, ::F0C8BF79E83793D8*&))((::PBYTE)hIl2Cpp + F2387A7C05ECFD5B_BDBF6E3AE3C9C2BD_OFFSET))(this, FF80B05820D0753E, EAD381797FE6FE6D);
	}
};
