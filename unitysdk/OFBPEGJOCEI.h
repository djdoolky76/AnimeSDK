#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CONNMOKDBKM.h"

class HIPCEBOAIKF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OFBPEGJOCEI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D54E6B0)
#define OFBPEGJOCEI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D54E940)
#define OFBPEGJOCEI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D54E8C0)
#define OFBPEGJOCEI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D54E9E0)
#define OFBPEGJOCEI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D54E670)
#define OFBPEGJOCEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D54E990)

inline static constexpr unsigned int OFBPEGJOCEI_TypeDefinitionIndex = 10339;

class OFBPEGJOCEI
{
public:
	::CONNMOKDBKM KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::HIPCEBOAIKF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFBPEGJOCEI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFBPEGJOCEI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OFBPEGJOCEI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFBPEGJOCEI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFBPEGJOCEI_HLAKNAIHFME_OFFSET))(this);
	}

	::HIPCEBOAIKF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HIPCEBOAIKF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OFBPEGJOCEI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
