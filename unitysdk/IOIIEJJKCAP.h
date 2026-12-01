#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PHGDPLMKOCB.h"

class NNMFCONLKNB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IOIIEJJKCAP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x169528B0)
#define IOIIEJJKCAP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16952B40)
#define IOIIEJJKCAP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16952AC0)
#define IOIIEJJKCAP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16952870)
#define IOIIEJJKCAP__CTOR_OFFSET UNITYSDK_OFFSET(0x16952820)

inline static constexpr unsigned int IOIIEJJKCAP_TypeDefinitionIndex = 17405;

class IOIIEJJKCAP
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::PHGDPLMKOCB KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::NNMFCONLKNB*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOIIEJJKCAP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOIIEJJKCAP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IOIIEJJKCAP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOIIEJJKCAP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOIIEJJKCAP_HLAKNAIHFME_OFFSET))(this);
	}
};
