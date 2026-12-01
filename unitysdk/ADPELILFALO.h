#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBMEMPKDKGF.h"

class HNGBJDGLEIN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ADPELILFALO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1532CE30)
#define ADPELILFALO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1532D0C0)
#define ADPELILFALO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1532D040)
#define ADPELILFALO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1532CDF0)
#define ADPELILFALO__CTOR_OFFSET UNITYSDK_OFFSET(0x1532CDA0)

inline static constexpr unsigned int ADPELILFALO_TypeDefinitionIndex = 9205;

class ADPELILFALO
{
public:
	::LBMEMPKDKGF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::HNGBJDGLEIN*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPELILFALO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPELILFALO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ADPELILFALO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPELILFALO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPELILFALO_HLAKNAIHFME_OFFSET))(this);
	}
};
