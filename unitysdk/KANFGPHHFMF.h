#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILCDJAOOFLI.h"

class HMAELHAFMKP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KANFGPHHFMF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CBAFB30)
#define KANFGPHHFMF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CBAFDC0)
#define KANFGPHHFMF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CBAFD40)
#define KANFGPHHFMF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CBAFAF0)
#define KANFGPHHFMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1CBAFE10)

inline static constexpr unsigned int KANFGPHHFMF_TypeDefinitionIndex = 17972;

class KANFGPHHFMF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::ILCDJAOOFLI KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::HMAELHAFMKP*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KANFGPHHFMF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KANFGPHHFMF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KANFGPHHFMF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KANFGPHHFMF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KANFGPHHFMF_HLAKNAIHFME_OFFSET))(this);
	}
};
