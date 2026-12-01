#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLMACGPGNFM.h"

class BCNNCPAAFFC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OLHHCNEMOFJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D5548A0)
#define OLHHCNEMOFJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D554B30)
#define OLHHCNEMOFJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D554AB0)
#define OLHHCNEMOFJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D554BD0)
#define OLHHCNEMOFJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D554860)
#define OLHHCNEMOFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D554B80)

inline static constexpr unsigned int OLHHCNEMOFJ_TypeDefinitionIndex = 17834;

class OLHHCNEMOFJ
{
public:
	::CLMACGPGNFM KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::BCNNCPAAFFC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHHCNEMOFJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHHCNEMOFJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OLHHCNEMOFJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHHCNEMOFJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHHCNEMOFJ_HLAKNAIHFME_OFFSET))(this);
	}

	::BCNNCPAAFFC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BCNNCPAAFFC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLHHCNEMOFJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
