#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OLNOOMGOJKJ.h"

class NNNLCDOFGCM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AMEMPDFMJGE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145849B0)
#define AMEMPDFMJGE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14584B70)
#define AMEMPDFMJGE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14584B60)
#define AMEMPDFMJGE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14584BE0)
#define AMEMPDFMJGE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14584970)
#define AMEMPDFMJGE__CTOR_OFFSET UNITYSDK_OFFSET(0x14584BC0)

inline static constexpr unsigned int AMEMPDFMJGE_TypeDefinitionIndex = 17152;

class AMEMPDFMJGE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::OLNOOMGOJKJ KCEHKENCMFF; // 0x28
	::Il2CppArray<::NNNLCDOFGCM*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMEMPDFMJGE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMEMPDFMJGE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMEMPDFMJGE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMEMPDFMJGE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMEMPDFMJGE_HLAKNAIHFME_OFFSET))(this);
	}

	::NNNLCDOFGCM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NNNLCDOFGCM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMEMPDFMJGE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
