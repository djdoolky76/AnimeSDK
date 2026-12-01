#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHLDJPBBLCG.h"

class IODCAFPFDEN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CEGLJMCNOHK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CF88720)
#define CEGLJMCNOHK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CF889B0)
#define CEGLJMCNOHK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CF88930)
#define CEGLJMCNOHK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CF88A50)
#define CEGLJMCNOHK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CF886E0)
#define CEGLJMCNOHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF88A00)

inline static constexpr unsigned int CEGLJMCNOHK_TypeDefinitionIndex = 9636;

class CEGLJMCNOHK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::DHLDJPBBLCG KCEHKENCMFF; // 0x30
	::Il2CppArray<::IODCAFPFDEN*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGLJMCNOHK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGLJMCNOHK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CEGLJMCNOHK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGLJMCNOHK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGLJMCNOHK_HLAKNAIHFME_OFFSET))(this);
	}

	::IODCAFPFDEN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IODCAFPFDEN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CEGLJMCNOHK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
