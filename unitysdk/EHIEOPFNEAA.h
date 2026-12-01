#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILEELIGMBKC.h"
#include "unitysdk/LFJNNEAOHDG.h"
#include "unitysdk/System/Object.h"

class DDFDGNPIEDM;
class JHBJLFDEEMH;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EHIEOPFNEAA_CEMDNPCCKFN_OFFSET UNITYSDK_OFFSET(0x1F8C72E0)
#define EHIEOPFNEAA_LFPBDAHKFEL_OFFSET UNITYSDK_OFFSET(0x1F8C7360)
#define EHIEOPFNEAA_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1F8C7240)
#define EHIEOPFNEAA__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C71C0)

inline static constexpr unsigned int EHIEOPFNEAA_TypeDefinitionIndex = 97364;

class EHIEOPFNEAA : public ::System::Object
{
public:
	::JHBJLFDEEMH* LJCBHDIOOEK; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* FKILAKOOCND; // 0x18
	::System::Action_2<::System::Int32, ::System::UInt32>* MADGMGGACMP; // 0x20
	::LFJNNEAOHDG DOGKNFBNKHL; // 0x28
	::System::Int32 JNEOGKDHNBI; // 0x38
	::System::UInt32 ANIIDHMKINN; // 0x3C
	::System::Boolean JMFGHNJPHHL; // 0x40
	::System::Byte _padding0[0x3];
	::ILEELIGMBKC PHPAFEBELHA; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHIEOPFNEAA__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHIEOPFNEAA_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void CEMDNPCCKFN(::System::Int32 INFBLNFOFKL, ::System::Single CPEPAIMGIKF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + EHIEOPFNEAA_CEMDNPCCKFN_OFFSET))(this, INFBLNFOFKL, CPEPAIMGIKF);
	}

	::System::Void LFPBDAHKFEL(::System::Single HILCHFMJCHO, ::DDFDGNPIEDM* BMMBKDEHLID)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::DDFDGNPIEDM*))((::PBYTE)hIl2Cpp + EHIEOPFNEAA_LFPBDAHKFEL_OFFSET))(this, HILCHFMJCHO, BMMBKDEHLID);
	}
};
