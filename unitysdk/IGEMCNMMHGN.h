#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGIHOCGFKEC.h"

class JJNJMGAGMML;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IGEMCNMMHGN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17434830)
#define IGEMCNMMHGN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174349F0)
#define IGEMCNMMHGN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174349E0)
#define IGEMCNMMHGN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174347F0)
#define IGEMCNMMHGN__CTOR_OFFSET UNITYSDK_OFFSET(0x17434A40)

inline static constexpr unsigned int IGEMCNMMHGN_TypeDefinitionIndex = 10920;

class IGEMCNMMHGN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::JJNJMGAGMML*>* LHGKCHCNPEH; // 0x28
	::IGIHOCGFKEC KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGEMCNMMHGN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGEMCNMMHGN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IGEMCNMMHGN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGEMCNMMHGN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGEMCNMMHGN_HLAKNAIHFME_OFFSET))(this);
	}
};
