#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHGIBNHGMJI.h"

class IHPKNPCGDFE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FKJJGPJCFBC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16DE7D10)
#define FKJJGPJCFBC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DE7FA0)
#define FKJJGPJCFBC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16DE7F20)
#define FKJJGPJCFBC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16DE8040)
#define FKJJGPJCFBC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16DE7CD0)
#define FKJJGPJCFBC__CTOR_OFFSET UNITYSDK_OFFSET(0x16DE7FF0)

inline static constexpr unsigned int FKJJGPJCFBC_TypeDefinitionIndex = 16980;

class FKJJGPJCFBC
{
public:
	::NHGIBNHGMJI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::IHPKNPCGDFE*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKJJGPJCFBC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKJJGPJCFBC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FKJJGPJCFBC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKJJGPJCFBC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKJJGPJCFBC_HLAKNAIHFME_OFFSET))(this);
	}

	::IHPKNPCGDFE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IHPKNPCGDFE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FKJJGPJCFBC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
