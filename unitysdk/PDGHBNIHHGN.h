#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LPCJICNNAMF.h"

class MNACKFLLNBI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PDGHBNIHHGN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C62D30)
#define PDGHBNIHHGN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C62FC0)
#define PDGHBNIHHGN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C62F40)
#define PDGHBNIHHGN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C63060)
#define PDGHBNIHHGN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C62CF0)
#define PDGHBNIHHGN__CTOR_OFFSET UNITYSDK_OFFSET(0x18C63010)

inline static constexpr unsigned int PDGHBNIHHGN_TypeDefinitionIndex = 16101;

class PDGHBNIHHGN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::LPCJICNNAMF KCEHKENCMFF; // 0x28
	::Il2CppArray<::MNACKFLLNBI*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGHBNIHHGN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGHBNIHHGN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PDGHBNIHHGN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGHBNIHHGN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGHBNIHHGN_HLAKNAIHFME_OFFSET))(this);
	}

	::MNACKFLLNBI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MNACKFLLNBI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PDGHBNIHHGN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
