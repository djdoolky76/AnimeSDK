#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOHLPEMOMPC.h"

class MDAGLONNGNA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IJHPKMCEIIM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C2CC70)
#define IJHPKMCEIIM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C2CF00)
#define IJHPKMCEIIM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C2CE80)
#define IJHPKMCEIIM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C2CFA0)
#define IJHPKMCEIIM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C2CC30)
#define IJHPKMCEIIM__CTOR_OFFSET UNITYSDK_OFFSET(0x17C2CF50)

inline static constexpr unsigned int IJHPKMCEIIM_TypeDefinitionIndex = 16496;

class IJHPKMCEIIM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::AOHLPEMOMPC KCEHKENCMFF; // 0x30
	::Il2CppArray<::MDAGLONNGNA*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHPKMCEIIM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHPKMCEIIM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IJHPKMCEIIM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHPKMCEIIM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHPKMCEIIM_HLAKNAIHFME_OFFSET))(this);
	}

	::MDAGLONNGNA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MDAGLONNGNA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IJHPKMCEIIM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
