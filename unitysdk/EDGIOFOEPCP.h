#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAIGLDPOJPN.h"

class BMJCCMJBDBG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EDGIOFOEPCP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18621890)
#define EDGIOFOEPCP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18621B20)
#define EDGIOFOEPCP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18621AA0)
#define EDGIOFOEPCP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18621B70)
#define EDGIOFOEPCP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18621850)
#define EDGIOFOEPCP__CTOR_OFFSET UNITYSDK_OFFSET(0x18621800)

inline static constexpr unsigned int EDGIOFOEPCP_TypeDefinitionIndex = 9811;

class EDGIOFOEPCP
{
public:
	::Il2CppArray<::BMJCCMJBDBG*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::FAIGLDPOJPN KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGIOFOEPCP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGIOFOEPCP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EDGIOFOEPCP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGIOFOEPCP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGIOFOEPCP_HLAKNAIHFME_OFFSET))(this);
	}

	::BMJCCMJBDBG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BMJCCMJBDBG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EDGIOFOEPCP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
