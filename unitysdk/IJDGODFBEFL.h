#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OGDPAMDLKNB.h"

class LIEPALMIFMK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IJDGODFBEFL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C2C210)
#define IJDGODFBEFL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17C2C4E0)
#define IJDGODFBEFL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17C2C440)
#define IJDGODFBEFL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C2C3D0)
#define IJDGODFBEFL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C2C3C0)
#define IJDGODFBEFL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C2C1D0)
#define IJDGODFBEFL__CTOR_OFFSET UNITYSDK_OFFSET(0x17C2C420)

inline static constexpr unsigned int IJDGODFBEFL_TypeDefinitionIndex = 12394;

class IJDGODFBEFL
{
public:
	::OGDPAMDLKNB KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::LIEPALMIFMK*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJDGODFBEFL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJDGODFBEFL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IJDGODFBEFL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJDGODFBEFL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJDGODFBEFL_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LIEPALMIFMK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LIEPALMIFMK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJDGODFBEFL_HEOCKCBIPIM_OFFSET))(this);
	}

	::LIEPALMIFMK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LIEPALMIFMK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IJDGODFBEFL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
