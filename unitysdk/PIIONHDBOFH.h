#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIDGJLCCODM.h"

class MHELOGDCHPB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PIIONHDBOFH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BBA3590)
#define PIIONHDBOFH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BBA3820)
#define PIIONHDBOFH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BBA37A0)
#define PIIONHDBOFH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1BBA38C0)
#define PIIONHDBOFH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BBA3550)
#define PIIONHDBOFH__CTOR_OFFSET UNITYSDK_OFFSET(0x1BBA3870)

inline static constexpr unsigned int PIIONHDBOFH_TypeDefinitionIndex = 17644;

class PIIONHDBOFH
{
public:
	::Il2CppArray<::MHELOGDCHPB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::HIDGJLCCODM KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIIONHDBOFH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIIONHDBOFH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PIIONHDBOFH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIIONHDBOFH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIIONHDBOFH_HLAKNAIHFME_OFFSET))(this);
	}

	::MHELOGDCHPB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MHELOGDCHPB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PIIONHDBOFH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
