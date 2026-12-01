#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHFBLEHJNDF.h"

class MNCBEGLCKHJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ALIECHOEEGP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B0DD50)
#define ALIECHOEEGP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B0DFE0)
#define ALIECHOEEGP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B0DF60)
#define ALIECHOEEGP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B0E080)
#define ALIECHOEEGP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B0DD10)
#define ALIECHOEEGP__CTOR_OFFSET UNITYSDK_OFFSET(0x16B0E030)

inline static constexpr unsigned int ALIECHOEEGP_TypeDefinitionIndex = 11674;

class ALIECHOEEGP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::MNCBEGLCKHJ*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::BHFBLEHJNDF KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALIECHOEEGP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALIECHOEEGP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ALIECHOEEGP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALIECHOEEGP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALIECHOEEGP_HLAKNAIHFME_OFFSET))(this);
	}

	::MNCBEGLCKHJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MNCBEGLCKHJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALIECHOEEGP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
