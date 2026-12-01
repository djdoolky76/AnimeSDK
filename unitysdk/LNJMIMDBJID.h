#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNMDLIPJBBB.h"

class MCCHEABAHAP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LNJMIMDBJID_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C4D600)
#define LNJMIMDBJID_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C4D890)
#define LNJMIMDBJID_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C4D810)
#define LNJMIMDBJID_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C4D930)
#define LNJMIMDBJID_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C4D5C0)
#define LNJMIMDBJID__CTOR_OFFSET UNITYSDK_OFFSET(0x17C4D8E0)

inline static constexpr unsigned int LNJMIMDBJID_TypeDefinitionIndex = 13042;

class LNJMIMDBJID
{
public:
	::KNMDLIPJBBB KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::MCCHEABAHAP*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNJMIMDBJID__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNJMIMDBJID_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LNJMIMDBJID_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNJMIMDBJID_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNJMIMDBJID_HLAKNAIHFME_OFFSET))(this);
	}

	::MCCHEABAHAP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MCCHEABAHAP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LNJMIMDBJID_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
