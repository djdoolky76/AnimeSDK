#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNKCPAGOOCG;
class ODAHDBFABJN;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define JFKGFPEBCHH_DMFLHAJIEMA_OFFSET UNITYSDK_OFFSET(0x17913A40)
#define JFKGFPEBCHH_FJJOPKPBIDK_OFFSET UNITYSDK_OFFSET(0x17913840)
#define JFKGFPEBCHH_LFKLOKFEEFN_OFFSET UNITYSDK_OFFSET(0x17913A30)
#define JFKGFPEBCHH_MLLHPPFDFBN_OFFSET UNITYSDK_OFFSET(0x17913790)
#define JFKGFPEBCHH_OOMHOLCLAOC_OFFSET UNITYSDK_OFFSET(0x17913550)
#define JFKGFPEBCHH_POPLGDIOJLN_OFFSET UNITYSDK_OFFSET(0x17913500)
#define JFKGFPEBCHH_PPCDJCALIDA_OFFSET UNITYSDK_OFFSET(0x17913BE0)
#define JFKGFPEBCHH__CTOR_OFFSET UNITYSDK_OFFSET(0x17913940)

inline static constexpr unsigned int JFKGFPEBCHH_TypeDefinitionIndex = 52376;

class JFKGFPEBCHH : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::ODAHDBFABJN*, ::System::Action_1<::FNKCPAGOOCG*>*>* AMGHHJLDJBJ; // 0x10
	::System::Collections::Generic::Queue_1<::ODAHDBFABJN*>* DGFGJDPFABA; // 0x18
	::System::Action_1<::FNKCPAGOOCG*>* MHGIDGOENNI; // 0x20
	::ODAHDBFABJN* GJDIFODFINJ; // 0x28
	::System::Boolean ONDNEOEGINH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFKGFPEBCHH__CTOR_OFFSET))(this);
	}

	::System::Void POPLGDIOJLN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFKGFPEBCHH_POPLGDIOJLN_OFFSET))(this);
	}

	::System::Void MLLHPPFDFBN(::System::Action_1<::FNKCPAGOOCG*>* NPJMCODHEJH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::FNKCPAGOOCG*>*))((::PBYTE)hIl2Cpp + JFKGFPEBCHH_MLLHPPFDFBN_OFFSET))(this, NPJMCODHEJH);
	}

	::System::Void FJJOPKPBIDK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFKGFPEBCHH_FJJOPKPBIDK_OFFSET))(this);
	}

	::ODAHDBFABJN* LFKLOKFEEFN()
	{
		return ((::ODAHDBFABJN*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFKGFPEBCHH_LFKLOKFEEFN_OFFSET))(this);
	}

	::System::Void DMFLHAJIEMA(::FNKCPAGOOCG* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::FNKCPAGOOCG*))((::PBYTE)hIl2Cpp + JFKGFPEBCHH_DMFLHAJIEMA_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Void OOMHOLCLAOC(::FNKCPAGOOCG* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::FNKCPAGOOCG*))((::PBYTE)hIl2Cpp + JFKGFPEBCHH_OOMHOLCLAOC_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Boolean PPCDJCALIDA(::ODAHDBFABJN* JAJDJOIBPFL, ::System::Action_1<::FNKCPAGOOCG*>* MFJDDAMMHLM)
	{
		return ((::System::Boolean(*)(::PVOID, ::ODAHDBFABJN*, ::System::Action_1<::FNKCPAGOOCG*>*))((::PBYTE)hIl2Cpp + JFKGFPEBCHH_PPCDJCALIDA_OFFSET))(this, JAJDJOIBPFL, MFJDDAMMHLM);
	}
};
