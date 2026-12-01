#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPBBEGDJEMC.h"

class FPNJANLGIGH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DBHGDEMGDCN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AEB520)
#define DBHGDEMGDCN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AEB6E0)
#define DBHGDEMGDCN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AEB6D0)
#define DBHGDEMGDCN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AEB4E0)
#define DBHGDEMGDCN__CTOR_OFFSET UNITYSDK_OFFSET(0x17AEB730)

inline static constexpr unsigned int DBHGDEMGDCN_TypeDefinitionIndex = 16343;

class DBHGDEMGDCN
{
public:
	::PPBBEGDJEMC KCEHKENCMFF; // 0x20
	::Il2CppArray<::FPNJANLGIGH*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBHGDEMGDCN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBHGDEMGDCN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DBHGDEMGDCN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBHGDEMGDCN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBHGDEMGDCN_HLAKNAIHFME_OFFSET))(this);
	}
};
