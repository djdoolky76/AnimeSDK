#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBKJOOELOMM.h"

class OFEDIENOONM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FINPBGENGJE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14536A00)
#define FINPBGENGJE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x14536C30)
#define FINPBGENGJE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14536DF0)
#define FINPBGENGJE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14536BC0)
#define FINPBGENGJE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14536BB0)
#define FINPBGENGJE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145369C0)
#define FINPBGENGJE__CTOR_OFFSET UNITYSDK_OFFSET(0x14536C10)

inline static constexpr unsigned int FINPBGENGJE_TypeDefinitionIndex = 12904;

class FINPBGENGJE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::DBKJOOELOMM KCEHKENCMFF; // 0x28
	::Il2CppArray<::OFEDIENOONM*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FINPBGENGJE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FINPBGENGJE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FINPBGENGJE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FINPBGENGJE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FINPBGENGJE_HLAKNAIHFME_OFFSET))(this);
	}

	::OFEDIENOONM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OFEDIENOONM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FINPBGENGJE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OFEDIENOONM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OFEDIENOONM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FINPBGENGJE_HEOCKCBIPIM_OFFSET))(this);
	}
};
