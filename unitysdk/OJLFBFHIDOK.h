#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDHGHIJPGCJ.h"

class DLIKOIEFAFF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OJLFBFHIDOK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E0D3970)
#define OJLFBFHIDOK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0D3C00)
#define OJLFBFHIDOK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0D3B80)
#define OJLFBFHIDOK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E0D3CA0)
#define OJLFBFHIDOK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0D3930)
#define OJLFBFHIDOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0D3C50)

inline static constexpr unsigned int OJLFBFHIDOK_TypeDefinitionIndex = 12564;

class OJLFBFHIDOK
{
public:
	::JDHGHIJPGCJ KCEHKENCMFF; // 0x20
	::Il2CppArray<::DLIKOIEFAFF*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLFBFHIDOK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLFBFHIDOK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OJLFBFHIDOK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLFBFHIDOK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLFBFHIDOK_HLAKNAIHFME_OFFSET))(this);
	}

	::DLIKOIEFAFF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DLIKOIEFAFF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OJLFBFHIDOK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
