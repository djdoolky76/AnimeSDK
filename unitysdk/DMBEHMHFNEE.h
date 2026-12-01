#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAFHHADHNIB.h"

class JAIEMOKCEDB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DMBEHMHFNEE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B35880)
#define DMBEHMHFNEE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B35B10)
#define DMBEHMHFNEE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B35A90)
#define DMBEHMHFNEE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B35840)
#define DMBEHMHFNEE__CTOR_OFFSET UNITYSDK_OFFSET(0x16B35B60)

inline static constexpr unsigned int DMBEHMHFNEE_TypeDefinitionIndex = 15772;

class DMBEHMHFNEE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::FAFHHADHNIB KCEHKENCMFF; // 0x28
	::Il2CppArray<::JAIEMOKCEDB*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBEHMHFNEE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBEHMHFNEE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DMBEHMHFNEE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBEHMHFNEE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBEHMHFNEE_HLAKNAIHFME_OFFSET))(this);
	}
};
