#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDEDMDKPFCH.h"

class BHJBCEJJFLP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PMAMPHAFLEC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB4FEB0)
#define PMAMPHAFLEC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB50140)
#define PMAMPHAFLEC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB500C0)
#define PMAMPHAFLEC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB4FE70)
#define PMAMPHAFLEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB50190)

inline static constexpr unsigned int PMAMPHAFLEC_TypeDefinitionIndex = 11485;

class PMAMPHAFLEC
{
public:
	::Il2CppArray<::BHJBCEJJFLP*>* LHGKCHCNPEH; // 0x20
	::BDEDMDKPFCH KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMAMPHAFLEC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMAMPHAFLEC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PMAMPHAFLEC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMAMPHAFLEC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMAMPHAFLEC_HLAKNAIHFME_OFFSET))(this);
	}
};
