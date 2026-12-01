#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGGLFKBKPKK.h"

class HCGPDOBALDD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EEKAGODEPIO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19039CD0)
#define EEKAGODEPIO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19039E90)
#define EEKAGODEPIO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19039E80)
#define EEKAGODEPIO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19039F00)
#define EEKAGODEPIO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19039C90)
#define EEKAGODEPIO__CTOR_OFFSET UNITYSDK_OFFSET(0x19039EE0)

inline static constexpr unsigned int EEKAGODEPIO_TypeDefinitionIndex = 14033;

class EEKAGODEPIO
{
public:
	::AGGLFKBKPKK KCEHKENCMFF; // 0x20
	::Il2CppArray<::HCGPDOBALDD*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEKAGODEPIO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEKAGODEPIO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EEKAGODEPIO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEKAGODEPIO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEKAGODEPIO_HLAKNAIHFME_OFFSET))(this);
	}

	::HCGPDOBALDD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HCGPDOBALDD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EEKAGODEPIO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
