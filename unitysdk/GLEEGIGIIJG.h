#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJLGNJAMCAB.h"

class EDEAFCBEJFO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GLEEGIGIIJG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1693B730)
#define GLEEGIGIIJG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1693BC40)
#define GLEEGIGIIJG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1693BBA0)
#define GLEEGIGIIJG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1693B9C0)
#define GLEEGIGIIJG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1693B940)
#define GLEEGIGIIJG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1693B6F0)
#define GLEEGIGIIJG_PGIMDJKNELB_OFFSET UNITYSDK_OFFSET(0x1693BA60)
#define GLEEGIGIIJG__CTOR_OFFSET UNITYSDK_OFFSET(0x1693BA10)

inline static constexpr unsigned int GLEEGIGIIJG_TypeDefinitionIndex = 12525;

class GLEEGIGIIJG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::PJLGNJAMCAB KCEHKENCMFF; // 0x30
	::Il2CppArray<::EDEAFCBEJFO*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLEEGIGIIJG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLEEGIGIIJG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GLEEGIGIIJG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLEEGIGIIJG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLEEGIGIIJG_HLAKNAIHFME_OFFSET))(this);
	}

	::Il2CppArray<::EDEAFCBEJFO*>* PGIMDJKNELB(::System::Int32 CGCNECKLAHH)
	{
		return ((::Il2CppArray<::EDEAFCBEJFO*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GLEEGIGIIJG_PGIMDJKNELB_OFFSET))(this, CGCNECKLAHH);
	}

	::EDEAFCBEJFO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EDEAFCBEJFO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GLEEGIGIIJG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EDEAFCBEJFO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EDEAFCBEJFO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLEEGIGIIJG_HEOCKCBIPIM_OFFSET))(this);
	}
};
