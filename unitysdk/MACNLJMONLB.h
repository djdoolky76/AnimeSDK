#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMKNNDBPCNF.h"

class LDDHCEGJOFA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MACNLJMONLB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158D8390)
#define MACNLJMONLB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158D8620)
#define MACNLJMONLB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158D85A0)
#define MACNLJMONLB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x158D86C0)
#define MACNLJMONLB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158D8350)
#define MACNLJMONLB__CTOR_OFFSET UNITYSDK_OFFSET(0x158D8670)

inline static constexpr unsigned int MACNLJMONLB_TypeDefinitionIndex = 16957;

class MACNLJMONLB
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::LDDHCEGJOFA*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::AMKNNDBPCNF KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MACNLJMONLB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MACNLJMONLB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MACNLJMONLB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MACNLJMONLB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MACNLJMONLB_HLAKNAIHFME_OFFSET))(this);
	}

	::LDDHCEGJOFA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LDDHCEGJOFA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MACNLJMONLB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
