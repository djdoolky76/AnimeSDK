#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKJBOHAFEIP.h"

class NLGGJKADIMM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JAAKCNAOHJD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C2FC60)
#define JAAKCNAOHJD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C2FEF0)
#define JAAKCNAOHJD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C2FE70)
#define JAAKCNAOHJD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C2FC20)
#define JAAKCNAOHJD__CTOR_OFFSET UNITYSDK_OFFSET(0x17C2FBD0)

inline static constexpr unsigned int JAAKCNAOHJD_TypeDefinitionIndex = 16112;

class JAAKCNAOHJD
{
public:
	::Il2CppArray<::NLGGJKADIMM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::HKJBOHAFEIP KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAAKCNAOHJD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAAKCNAOHJD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JAAKCNAOHJD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAAKCNAOHJD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAAKCNAOHJD_HLAKNAIHFME_OFFSET))(this);
	}
};
