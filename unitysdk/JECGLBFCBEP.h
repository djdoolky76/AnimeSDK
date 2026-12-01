#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HECODDKEIAL.h"
#include "unitysdk/System/ValueTuple_2.h"

class OEJJNOMKLDO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JECGLBFCBEP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C32AF0)
#define JECGLBFCBEP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C32D50)
#define JECGLBFCBEP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C32CD0)
#define JECGLBFCBEP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C32DF0)
#define JECGLBFCBEP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C32AB0)
#define JECGLBFCBEP__CTOR_OFFSET UNITYSDK_OFFSET(0x17C32DA0)

inline static constexpr unsigned int JECGLBFCBEP_TypeDefinitionIndex = 10933;

class JECGLBFCBEP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::OEJJNOMKLDO*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x30
	::HECODDKEIAL KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JECGLBFCBEP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JECGLBFCBEP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JECGLBFCBEP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JECGLBFCBEP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JECGLBFCBEP_HLAKNAIHFME_OFFSET))(this);
	}

	::OEJJNOMKLDO* KEPAGLBPLBM(::System::Int32 HBNEJNMAJCH, ::System::Int32 CJFLKJBAPMD)
	{
		return ((::OEJJNOMKLDO*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JECGLBFCBEP_KEPAGLBPLBM_OFFSET))(this, HBNEJNMAJCH, CJFLKJBAPMD);
	}
};
