#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEBNICDOBLG.h"

class HIGFEMOAPKD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EFAHIJLAMDL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16DDD7C0)
#define EFAHIJLAMDL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DDDA50)
#define EFAHIJLAMDL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16DDD9D0)
#define EFAHIJLAMDL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16DDDAA0)
#define EFAHIJLAMDL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16DDD780)
#define EFAHIJLAMDL__CTOR_OFFSET UNITYSDK_OFFSET(0x16DDD730)

inline static constexpr unsigned int EFAHIJLAMDL_TypeDefinitionIndex = 14645;

class EFAHIJLAMDL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::HIGFEMOAPKD*>* LHGKCHCNPEH; // 0x30
	::DEBNICDOBLG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFAHIJLAMDL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFAHIJLAMDL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EFAHIJLAMDL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFAHIJLAMDL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFAHIJLAMDL_HLAKNAIHFME_OFFSET))(this);
	}

	::HIGFEMOAPKD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HIGFEMOAPKD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EFAHIJLAMDL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
