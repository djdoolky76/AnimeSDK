#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDJJNNAKKAA.h"

class LFJMNJDIEKF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PLMONBGEHMB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BBA69F0)
#define PLMONBGEHMB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BBA6C80)
#define PLMONBGEHMB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BBA6C00)
#define PLMONBGEHMB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1BBA6D20)
#define PLMONBGEHMB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BBA69B0)
#define PLMONBGEHMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1BBA6CD0)

inline static constexpr unsigned int PLMONBGEHMB_TypeDefinitionIndex = 16959;

class PLMONBGEHMB
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::GDJJNNAKKAA KCEHKENCMFF; // 0x30
	::Il2CppArray<::LFJMNJDIEKF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLMONBGEHMB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLMONBGEHMB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PLMONBGEHMB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLMONBGEHMB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLMONBGEHMB_HLAKNAIHFME_OFFSET))(this);
	}

	::LFJMNJDIEKF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LFJMNJDIEKF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PLMONBGEHMB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
