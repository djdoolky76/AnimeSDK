#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LHNAOKFFEHI.h"

class AGPENNDEPOM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KOMFCPNDEEM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D62FD0)
#define KOMFCPNDEEM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D63330)
#define KOMFCPNDEEM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D632B0)
#define KOMFCPNDEEM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D633D0)
#define KOMFCPNDEEM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D62F90)
#define KOMFCPNDEEM__CTOR_OFFSET UNITYSDK_OFFSET(0x18D63380)

inline static constexpr unsigned int KOMFCPNDEEM_TypeDefinitionIndex = 16855;

class KOMFCPNDEEM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::AGPENNDEPOM*>* LHGKCHCNPEH; // 0x28
	::LHNAOKFFEHI KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOMFCPNDEEM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOMFCPNDEEM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KOMFCPNDEEM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOMFCPNDEEM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOMFCPNDEEM_HLAKNAIHFME_OFFSET))(this);
	}

	::AGPENNDEPOM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AGPENNDEPOM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KOMFCPNDEEM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
