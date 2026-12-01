#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IEEHNPJHPEA.h"

class ACKPEKLFFKH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JEDEEDPNOMI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C33270)
#define JEDEEDPNOMI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C33500)
#define JEDEEDPNOMI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C33480)
#define JEDEEDPNOMI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C33550)
#define JEDEEDPNOMI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C33230)
#define JEDEEDPNOMI__CTOR_OFFSET UNITYSDK_OFFSET(0x17C331E0)

inline static constexpr unsigned int JEDEEDPNOMI_TypeDefinitionIndex = 12037;

class JEDEEDPNOMI
{
public:
	::Il2CppArray<::ACKPEKLFFKH*>* LHGKCHCNPEH; // 0x20
	::IEEHNPJHPEA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDEEDPNOMI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDEEDPNOMI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JEDEEDPNOMI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDEEDPNOMI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDEEDPNOMI_HLAKNAIHFME_OFFSET))(this);
	}

	::ACKPEKLFFKH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ACKPEKLFFKH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JEDEEDPNOMI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
