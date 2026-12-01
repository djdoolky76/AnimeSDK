#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPPPGFLJEKC.h"

class FFHPCECAFDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DJPNIOJPLPC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17982B20)
#define DJPNIOJPLPC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17982E50)
#define DJPNIOJPLPC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17983010)
#define DJPNIOJPLPC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17982DB0)
#define DJPNIOJPLPC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17982D30)
#define DJPNIOJPLPC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x179830B0)
#define DJPNIOJPLPC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17982AE0)
#define DJPNIOJPLPC__CTOR_OFFSET UNITYSDK_OFFSET(0x17982E00)

inline static constexpr unsigned int DJPNIOJPLPC_TypeDefinitionIndex = 13966;

class DJPNIOJPLPC
{
public:
	::JPPPGFLJEKC KCEHKENCMFF; // 0x20
	::Il2CppArray<::FFHPCECAFDK*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPNIOJPLPC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPNIOJPLPC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DJPNIOJPLPC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPNIOJPLPC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPNIOJPLPC_HLAKNAIHFME_OFFSET))(this);
	}

	::FFHPCECAFDK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FFHPCECAFDK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DJPNIOJPLPC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FFHPCECAFDK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FFHPCECAFDK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPNIOJPLPC_HEOCKCBIPIM_OFFSET))(this);
	}

	::FFHPCECAFDK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FFHPCECAFDK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DJPNIOJPLPC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
