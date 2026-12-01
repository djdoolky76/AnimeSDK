#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEIEIPPENKN.h"

class MJMONFCDDDF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GLNAKNKGNEH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158A0F60)
#define GLNAKNKGNEH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158A11F0)
#define GLNAKNKGNEH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158A1170)
#define GLNAKNKGNEH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x158A1290)
#define GLNAKNKGNEH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158A0F20)
#define GLNAKNKGNEH__CTOR_OFFSET UNITYSDK_OFFSET(0x158A1240)

inline static constexpr unsigned int GLNAKNKGNEH_TypeDefinitionIndex = 12485;

class GLNAKNKGNEH
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::EEIEIPPENKN KCEHKENCMFF; // 0x30
	::Il2CppArray<::MJMONFCDDDF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNAKNKGNEH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNAKNKGNEH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GLNAKNKGNEH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNAKNKGNEH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNAKNKGNEH_HLAKNAIHFME_OFFSET))(this);
	}

	::MJMONFCDDDF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MJMONFCDDDF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GLNAKNKGNEH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
