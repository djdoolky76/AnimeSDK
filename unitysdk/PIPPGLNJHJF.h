#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGOCKMONAMI.h"

class ECKPJHMNBNL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PIPPGLNJHJF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E79C520)
#define PIPPGLNJHJF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E79C7B0)
#define PIPPGLNJHJF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E79C730)
#define PIPPGLNJHJF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E79C4E0)
#define PIPPGLNJHJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1E79C800)

inline static constexpr unsigned int PIPPGLNJHJF_TypeDefinitionIndex = 13229;

class PIPPGLNJHJF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::ECKPJHMNBNL*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::AGOCKMONAMI KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPPGLNJHJF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPPGLNJHJF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PIPPGLNJHJF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPPGLNJHJF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPPGLNJHJF_HLAKNAIHFME_OFFSET))(this);
	}
};
