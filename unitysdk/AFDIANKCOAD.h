#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFABBEAOJEH.h"

class DPJNPPMBFHP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AFDIANKCOAD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x185E3BA0)
#define AFDIANKCOAD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x185E3E30)
#define AFDIANKCOAD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x185E3DB0)
#define AFDIANKCOAD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x185E3ED0)
#define AFDIANKCOAD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x185E3B60)
#define AFDIANKCOAD__CTOR_OFFSET UNITYSDK_OFFSET(0x185E3E80)

inline static constexpr unsigned int AFDIANKCOAD_TypeDefinitionIndex = 14893;

class AFDIANKCOAD
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::CFABBEAOJEH KCEHKENCMFF; // 0x28
	::Il2CppArray<::DPJNPPMBFHP*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFDIANKCOAD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFDIANKCOAD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AFDIANKCOAD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFDIANKCOAD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFDIANKCOAD_HLAKNAIHFME_OFFSET))(this);
	}

	::DPJNPPMBFHP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DPJNPPMBFHP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFDIANKCOAD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
