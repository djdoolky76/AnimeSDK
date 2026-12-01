#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBJCEMDKJIF.h"

class DKOFLPNDFCF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BHIJCDACMAI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145887D0)
#define BHIJCDACMAI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14588A60)
#define BHIJCDACMAI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145889E0)
#define BHIJCDACMAI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14588B00)
#define BHIJCDACMAI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14588790)
#define BHIJCDACMAI__CTOR_OFFSET UNITYSDK_OFFSET(0x14588AB0)

inline static constexpr unsigned int BHIJCDACMAI_TypeDefinitionIndex = 9439;

class BHIJCDACMAI
{
public:
	::HBJCEMDKJIF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::DKOFLPNDFCF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHIJCDACMAI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHIJCDACMAI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BHIJCDACMAI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHIJCDACMAI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHIJCDACMAI_HLAKNAIHFME_OFFSET))(this);
	}

	::DKOFLPNDFCF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DKOFLPNDFCF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BHIJCDACMAI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
