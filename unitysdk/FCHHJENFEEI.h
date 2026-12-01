#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LALCJLOKLLH.h"

class JCDDMGAGFAL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FCHHJENFEEI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190D1770)
#define FCHHJENFEEI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190D1A00)
#define FCHHJENFEEI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190D1980)
#define FCHHJENFEEI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190D1AA0)
#define FCHHJENFEEI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190D1730)
#define FCHHJENFEEI__CTOR_OFFSET UNITYSDK_OFFSET(0x190D1A50)

inline static constexpr unsigned int FCHHJENFEEI_TypeDefinitionIndex = 11239;

class FCHHJENFEEI
{
public:
	::LALCJLOKLLH KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::JCDDMGAGFAL*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCHHJENFEEI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCHHJENFEEI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FCHHJENFEEI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCHHJENFEEI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCHHJENFEEI_HLAKNAIHFME_OFFSET))(this);
	}

	::JCDDMGAGFAL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JCDDMGAGFAL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FCHHJENFEEI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
