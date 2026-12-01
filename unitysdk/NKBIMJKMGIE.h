#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGFIPGNPMCM.h"

class BJAOCJAJICM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NKBIMJKMGIE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA11B00)
#define NKBIMJKMGIE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA11D90)
#define NKBIMJKMGIE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA11D10)
#define NKBIMJKMGIE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1DA11E30)
#define NKBIMJKMGIE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA11AC0)
#define NKBIMJKMGIE__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA11DE0)

inline static constexpr unsigned int NKBIMJKMGIE_TypeDefinitionIndex = 12910;

class NKBIMJKMGIE
{
public:
	::Il2CppArray<::BJAOCJAJICM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::CGFIPGNPMCM KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBIMJKMGIE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBIMJKMGIE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NKBIMJKMGIE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBIMJKMGIE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBIMJKMGIE_HLAKNAIHFME_OFFSET))(this);
	}

	::BJAOCJAJICM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BJAOCJAJICM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NKBIMJKMGIE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
