#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHFALHPICIF.h"

class MANDNNMOFDJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LBMLAEKBBHD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1806E600)
#define LBMLAEKBBHD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1806E890)
#define LBMLAEKBBHD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1806E810)
#define LBMLAEKBBHD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1806E930)
#define LBMLAEKBBHD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1806E5C0)
#define LBMLAEKBBHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1806E8E0)

inline static constexpr unsigned int LBMLAEKBBHD_TypeDefinitionIndex = 16085;

class LBMLAEKBBHD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::MANDNNMOFDJ*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::CHFALHPICIF KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBMLAEKBBHD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBMLAEKBBHD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LBMLAEKBBHD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBMLAEKBBHD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBMLAEKBBHD_HLAKNAIHFME_OFFSET))(this);
	}

	::MANDNNMOFDJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MANDNNMOFDJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LBMLAEKBBHD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
