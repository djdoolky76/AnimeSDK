#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCMMOBKELOC.h"

class HOCBGLLPABO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GKHCHMKJAFL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141C0AA0)
#define GKHCHMKJAFL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x141C0DD0)
#define GKHCHMKJAFL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x141C0F90)
#define GKHCHMKJAFL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141C0D30)
#define GKHCHMKJAFL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141C0CB0)
#define GKHCHMKJAFL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141C0A60)
#define GKHCHMKJAFL__CTOR_OFFSET UNITYSDK_OFFSET(0x141C0D80)

inline static constexpr unsigned int GKHCHMKJAFL_TypeDefinitionIndex = 12641;

class GKHCHMKJAFL
{
public:
	::Il2CppArray<::HOCBGLLPABO*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::NCMMOBKELOC KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKHCHMKJAFL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKHCHMKJAFL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GKHCHMKJAFL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKHCHMKJAFL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKHCHMKJAFL_HLAKNAIHFME_OFFSET))(this);
	}

	::HOCBGLLPABO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HOCBGLLPABO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKHCHMKJAFL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HOCBGLLPABO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HOCBGLLPABO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKHCHMKJAFL_HEOCKCBIPIM_OFFSET))(this);
	}
};
