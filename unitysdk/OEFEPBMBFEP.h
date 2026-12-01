#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJBAIFIPMME;
class NJLCMKGJPBM;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
template <typename T1, typename T2> class NJACPEMNJIG_2;

#define OEFEPBMBFEP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x206CEC90)
#define OEFEPBMBFEP_FAOKNEBJGAH_OFFSET UNITYSDK_OFFSET(0x206CF080)
#define OEFEPBMBFEP_FOMLABKAFGI_1_OFFSET UNITYSDK_OFFSET(0x206CF220)
#define OEFEPBMBFEP_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x206CEE30)
#define OEFEPBMBFEP_GCDCMJCGJPN_OFFSET UNITYSDK_OFFSET(0x206CF020)
#define OEFEPBMBFEP_HHAHANECCDM_OFFSET UNITYSDK_OFFSET(0x206CEEC0)
#define OEFEPBMBFEP_JAEIJCPPGAC_OFFSET UNITYSDK_OFFSET(0x206CEF30)
#define OEFEPBMBFEP_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x206CEFD0)
#define OEFEPBMBFEP_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x206CF180)
#define OEFEPBMBFEP__CTOR_OFFSET UNITYSDK_OFFSET(0x206CEB80)

inline static constexpr unsigned int OEFEPBMBFEP_TypeDefinitionIndex = 29761;

class OEFEPBMBFEP : public ::System::Object
{
public:
	::NJACPEMNJIG_2<::System::UInt32, ::NJLCMKGJPBM*>* LMNINFJOKLG; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt32>* LGJCPLMDPHG; // 0x18
	::CJBAIFIPMME* PLPICCGMPMK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEFEPBMBFEP__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEFEPBMBFEP_DISPOSE_OFFSET))(this);
	}

	::System::Void FOMLABKAFGI(::NJLCMKGJPBM* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::NJLCMKGJPBM*))((::PBYTE)hIl2Cpp + OEFEPBMBFEP_FOMLABKAFGI_OFFSET))(this, MDGNKOIMIDJ);
	}

	::System::Void HHAHANECCDM(::System::Int32 PBOBNELKCPH, ::System::UInt32 ANGLOFEGFAE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + OEFEPBMBFEP_HHAHANECCDM_OFFSET))(this, PBOBNELKCPH, ANGLOFEGFAE);
	}

	::NJLCMKGJPBM* JAEIJCPPGAC(::System::UInt32 NPEBDKCKMOI)
	{
		return ((::NJLCMKGJPBM*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OEFEPBMBFEP_JAEIJCPPGAC_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEFEPBMBFEP_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void GCDCMJCGJPN(::System::Int32 PBOBNELKCPH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OEFEPBMBFEP_GCDCMJCGJPN_OFFSET))(this, PBOBNELKCPH);
	}

	::System::Boolean FAOKNEBJGAH(::System::UInt32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OEFEPBMBFEP_FAOKNEBJGAH_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void OOEFFNHLOAH(::NJLCMKGJPBM* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::NJLCMKGJPBM*))((::PBYTE)hIl2Cpp + OEFEPBMBFEP_OOEFFNHLOAH_OFFSET))(this, MDGNKOIMIDJ);
	}

	::System::Void FOMLABKAFGI_1(::System::UInt32 ANGLOFEGFAE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OEFEPBMBFEP_FOMLABKAFGI_1_OFFSET))(this, ANGLOFEGFAE);
	}
};
