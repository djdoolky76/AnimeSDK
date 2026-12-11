#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class EntityQueryConfig; }
namespace miHoYo::HYG { class PointQueryConfig; }
namespace miHoYo::HYG { class QueryConfig; }

#define BB867DF6AE1BA5F3_A191C20768528299_OFFSET UNITYSDK_OFFSET(0x9868060)
#define BB867DF6AE1BA5F3_A8738C94B641A800_OFFSET UNITYSDK_OFFSET(0x9869540)
#define BB867DF6AE1BA5F3_AA9D6DD2F035BF68_OFFSET UNITYSDK_OFFSET(0x9868390)
#define BB867DF6AE1BA5F3_AAE5832318F35592_OFFSET UNITYSDK_OFFSET(0x9869950)
#define BB867DF6AE1BA5F3_AF81AC49BC6D4C26_OFFSET UNITYSDK_OFFSET(0x9869D60)
#define BB867DF6AE1BA5F3_B2CC06A68A7E7BAB_OFFSET UNITYSDK_OFFSET(0x98691D0)
#define BB867DF6AE1BA5F3_B52F7A216327E920_OFFSET UNITYSDK_OFFSET(0x9869FE0)
#define BB867DF6AE1BA5F3_B67B6F7B7C82E6E8_OFFSET UNITYSDK_OFFSET(0x9868E00)
#define BB867DF6AE1BA5F3_B7BC428B6F22E164_OFFSET UNITYSDK_OFFSET(0x98682B0)
#define BB867DF6AE1BA5F3_BDA696A0713E9981_OFFSET UNITYSDK_OFFSET(0x98686E0)
#define BB867DF6AE1BA5F3_BFB728063F80F231_OFFSET UNITYSDK_OFFSET(0x986A0F0)
#define BB867DF6AE1BA5F3_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x9868210)
#define BB867DF6AE1BA5F3_E1697A74ED540B32_OFFSET UNITYSDK_OFFSET(0x9869530)
#define BB867DF6AE1BA5F3_E2BE62AEE0C503D0_OFFSET UNITYSDK_OFFSET(0x9867D60)
#define BB867DF6AE1BA5F3_E39847C3ADD9DD5A_OFFSET UNITYSDK_OFFSET(0x9867D70)
#define BB867DF6AE1BA5F3_E3B95805A70F2BFD_OFFSET UNITYSDK_OFFSET(0x9867F80)
#define BB867DF6AE1BA5F3_F054FE4C3AA3B6CD_OFFSET UNITYSDK_OFFSET(0x98684C0)
#define BB867DF6AE1BA5F3_F1F6E1009D7F8FB4_OFFSET UNITYSDK_OFFSET(0x98688B0)
#define BB867DF6AE1BA5F3_F3A4BDFBA30B93A5_OFFSET UNITYSDK_OFFSET(0x98685A0)
#define BB867DF6AE1BA5F3_F819065C1608F23E_1_OFFSET UNITYSDK_OFFSET(0x9869B20)
#define BB867DF6AE1BA5F3_F819065C1608F23E_2_OFFSET UNITYSDK_OFFSET(0x9868FA0)
#define BB867DF6AE1BA5F3_F819065C1608F23E_3_OFFSET UNITYSDK_OFFSET(0x9869710)
#define BB867DF6AE1BA5F3_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0x9869F40)
#define BB867DF6AE1BA5F3_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x9868C40)
#define BB867DF6AE1BA5F3_FB8A01C4EA0628CA_OFFSET UNITYSDK_OFFSET(0x9868C20)
#define BB867DF6AE1BA5F3__CTOR_OFFSET UNITYSDK_OFFSET(0x9868B30)

inline static constexpr unsigned int BB867DF6AE1BA5F3_TypeDefinitionIndex = 21878;

class BB867DF6AE1BA5F3 : public ::miHoYo::HYG::GlobalManager
{
public:
	// static const ::System::String* F1EEA2AC6EECDAC1; // 0x0
	// static const ::System::String* E88DCD776509D0F9; // 0x0
	// static const ::System::Int32 B130791A195684E7 = 0x32; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* ECD7A67E1E40034A; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::EntityQueryConfig*>* A736CF97B85EDA9D; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::PointQueryConfig*>* A99A7673912C37C7; // 0x28
	::System::Int32 B40DFE37A76F4278; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3__CTOR_OFFSET))(this);
	}

	::System::Void E2BE62AEE0C503D0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_E2BE62AEE0C503D0_OFFSET))(this);
	}

	::System::Void E39847C3ADD9DD5A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_E39847C3ADD9DD5A_OFFSET))(this);
	}

	::System::Void A191C20768528299(::System::String* E0A4837AA7295F99)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_A191C20768528299_OFFSET))(this, E0A4837AA7295F99);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_E01ABC239F0E88C1_OFFSET))(this);
	}

	::Il2CppArray<::System::String*>* B7BC428B6F22E164()
	{
		return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_B7BC428B6F22E164_OFFSET))(this);
	}

	static ::miHoYo::HYG::QueryConfig* AA9D6DD2F035BF68(::System::String* A2844BA7B3ADC246)
	{
		return ((::miHoYo::HYG::QueryConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_AA9D6DD2F035BF68_OFFSET))(A2844BA7B3ADC246);
	}

	::System::Boolean F054FE4C3AA3B6CD(::System::String* E0A4837AA7295F99, ::miHoYo::HYG::QueryConfig*& A9FF222B598023D1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::QueryConfig*&))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_F054FE4C3AA3B6CD_OFFSET))(this, E0A4837AA7295F99, A9FF222B598023D1);
	}

	::System::Void F1F6E1009D7F8FB4(::System::String* BEFB0C0C19424156)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_F1F6E1009D7F8FB4_OFFSET))(this, BEFB0C0C19424156);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::miHoYo::HYG::PointQueryConfig*>* FB8A01C4EA0628CA()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::miHoYo::HYG::PointQueryConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_FB8A01C4EA0628CA_OFFSET))(this);
	}

	::System::Collections::IEnumerator* E3B95805A70F2BFD()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_E3B95805A70F2BFD_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_F9F7B2FD87445509_OFFSET))(this);
	}

	static ::System::Boolean B67B6F7B7C82E6E8(::System::String* BA64C781493113DA, ::miHoYo::HYG::QueryConfig*& A9FF222B598023D1)
	{
		return ((::System::Boolean(*)(::System::String*, ::miHoYo::HYG::QueryConfig*&))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_B67B6F7B7C82E6E8_OFFSET))(BA64C781493113DA, A9FF222B598023D1);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::miHoYo::HYG::EntityQueryConfig*>* E1697A74ED540B32()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::miHoYo::HYG::EntityQueryConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_E1697A74ED540B32_OFFSET))(this);
	}

	static ::miHoYo::HYG::QueryConfig* B2CC06A68A7E7BAB(::System::String* E0A4837AA7295F99)
	{
		return ((::miHoYo::HYG::QueryConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_B2CC06A68A7E7BAB_OFFSET))(E0A4837AA7295F99);
	}

	::miHoYo::HYG::PointQueryConfig* A8738C94B641A800(::System::String* F3750C4E81B54C2E)
	{
		return ((::miHoYo::HYG::PointQueryConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_A8738C94B641A800_OFFSET))(this, F3750C4E81B54C2E);
	}

	::miHoYo::HYG::EntityQueryConfig* AAE5832318F35592(::System::String* F3750C4E81B54C2E)
	{
		return ((::miHoYo::HYG::EntityQueryConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_AAE5832318F35592_OFFSET))(this, F3750C4E81B54C2E);
	}

	::miHoYo::HYG::QueryConfig* AF81AC49BC6D4C26(::System::String* AB86B43DFE29D347)
	{
		return ((::miHoYo::HYG::QueryConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_AF81AC49BC6D4C26_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_F86C5D467503C278_OFFSET))(this);
	}

	static ::System::String* B52F7A216327E920(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_B52F7A216327E920_OFFSET))(F3750C4E81B54C2E);
	}

	::System::Boolean F819065C1608F23E_1(::System::String* BA64C781493113DA, ::miHoYo::HYG::EntityQueryConfig*& A9FF222B598023D1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::EntityQueryConfig*&))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_F819065C1608F23E_1_OFFSET))(this, BA64C781493113DA, A9FF222B598023D1);
	}

	::System::Void BDA696A0713E9981(::System::String* A4976DFCF4542F84, ::miHoYo::HYG::QueryConfig* EA5FCA61FB827CDF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::QueryConfig*))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_BDA696A0713E9981_OFFSET))(this, A4976DFCF4542F84, EA5FCA61FB827CDF);
	}

	::miHoYo::HYG::QueryConfig* F3A4BDFBA30B93A5(::System::String* F3750C4E81B54C2E)
	{
		return ((::miHoYo::HYG::QueryConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_F3A4BDFBA30B93A5_OFFSET))(this, F3750C4E81B54C2E);
	}

	::System::Boolean F819065C1608F23E_2(::System::String* BA64C781493113DA, ::miHoYo::HYG::QueryConfig*& A9FF222B598023D1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::QueryConfig*&))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_F819065C1608F23E_2_OFFSET))(this, BA64C781493113DA, A9FF222B598023D1);
	}

	::System::Boolean F819065C1608F23E_3(::System::String* BA64C781493113DA, ::miHoYo::HYG::PointQueryConfig*& A9FF222B598023D1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::PointQueryConfig*&))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_F819065C1608F23E_3_OFFSET))(this, BA64C781493113DA, A9FF222B598023D1);
	}

	::System::String* BFB728063F80F231(::System::String* BA64C781493113DA)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BB867DF6AE1BA5F3_BFB728063F80F231_OFFSET))(this, BA64C781493113DA);
	}
};
