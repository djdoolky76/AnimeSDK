#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHCMKNBPHIH.h"

class NKFDBMNAPNN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JOKGJMKEAAI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16E1B680)
#define JOKGJMKEAAI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16E1B910)
#define JOKGJMKEAAI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16E1B890)
#define JOKGJMKEAAI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16E1B9B0)
#define JOKGJMKEAAI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16E1B640)
#define JOKGJMKEAAI__CTOR_OFFSET UNITYSDK_OFFSET(0x16E1B960)

inline static constexpr unsigned int JOKGJMKEAAI_TypeDefinitionIndex = 13460;

class JOKGJMKEAAI
{
public:
	::NHCMKNBPHIH KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::NKFDBMNAPNN*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOKGJMKEAAI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOKGJMKEAAI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JOKGJMKEAAI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOKGJMKEAAI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOKGJMKEAAI_HLAKNAIHFME_OFFSET))(this);
	}

	::NKFDBMNAPNN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NKFDBMNAPNN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOKGJMKEAAI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
