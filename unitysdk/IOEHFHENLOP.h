#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OILLHPOCMJI.h"

class INIPDCFEOGG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IOEHFHENLOP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18242A60)
#define IOEHFHENLOP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18242CF0)
#define IOEHFHENLOP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18242C70)
#define IOEHFHENLOP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18242D90)
#define IOEHFHENLOP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18242A20)
#define IOEHFHENLOP__CTOR_OFFSET UNITYSDK_OFFSET(0x18242D40)

inline static constexpr unsigned int IOEHFHENLOP_TypeDefinitionIndex = 16055;

class IOEHFHENLOP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::INIPDCFEOGG*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::OILLHPOCMJI KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOEHFHENLOP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOEHFHENLOP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IOEHFHENLOP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOEHFHENLOP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOEHFHENLOP_HLAKNAIHFME_OFFSET))(this);
	}

	::INIPDCFEOGG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::INIPDCFEOGG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IOEHFHENLOP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
