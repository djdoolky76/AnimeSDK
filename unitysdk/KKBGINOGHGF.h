#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCAEOLNCGMP.h"

class AGBLMDBFMMP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KKBGINOGHGF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14579000)
#define KKBGINOGHGF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14579290)
#define KKBGINOGHGF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14579210)
#define KKBGINOGHGF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14578FC0)
#define KKBGINOGHGF__CTOR_OFFSET UNITYSDK_OFFSET(0x14578F70)

inline static constexpr unsigned int KKBGINOGHGF_TypeDefinitionIndex = 12184;

class KKBGINOGHGF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::DCAEOLNCGMP KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::AGBLMDBFMMP*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBGINOGHGF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBGINOGHGF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KKBGINOGHGF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBGINOGHGF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBGINOGHGF_HLAKNAIHFME_OFFSET))(this);
	}
};
