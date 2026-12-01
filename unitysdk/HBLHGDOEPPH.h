#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OLIHHHJGJAO.h"

class MJECKJBDMKG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HBLHGDOEPPH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB89B00)
#define HBLHGDOEPPH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1CB89E80)
#define HBLHGDOEPPH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1CB89DE0)
#define HBLHGDOEPPH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB89D90)
#define HBLHGDOEPPH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB89D10)
#define HBLHGDOEPPH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB89AC0)
#define HBLHGDOEPPH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB89A70)

inline static constexpr unsigned int HBLHGDOEPPH_TypeDefinitionIndex = 16125;

class HBLHGDOEPPH
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::MJECKJBDMKG*>* LHGKCHCNPEH; // 0x28
	::OLIHHHJGJAO KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLHGDOEPPH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLHGDOEPPH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HBLHGDOEPPH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLHGDOEPPH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLHGDOEPPH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MJECKJBDMKG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MJECKJBDMKG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLHGDOEPPH_HEOCKCBIPIM_OFFSET))(this);
	}

	::MJECKJBDMKG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MJECKJBDMKG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HBLHGDOEPPH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
