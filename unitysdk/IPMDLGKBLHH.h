#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPFFHFPLIBP.h"

class PBNJMGHAIMH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IPMDLGKBLHH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D49EB0)
#define IPMDLGKBLHH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D4A280)
#define IPMDLGKBLHH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D4A1E0)
#define IPMDLGKBLHH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D4A140)
#define IPMDLGKBLHH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D4A0C0)
#define IPMDLGKBLHH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D49E70)
#define IPMDLGKBLHH__CTOR_OFFSET UNITYSDK_OFFSET(0x18D4A190)

inline static constexpr unsigned int IPMDLGKBLHH_TypeDefinitionIndex = 16645;

class IPMDLGKBLHH
{
public:
	::CPFFHFPLIBP KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::PBNJMGHAIMH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMDLGKBLHH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMDLGKBLHH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IPMDLGKBLHH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMDLGKBLHH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMDLGKBLHH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PBNJMGHAIMH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PBNJMGHAIMH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMDLGKBLHH_HEOCKCBIPIM_OFFSET))(this);
	}

	::PBNJMGHAIMH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PBNJMGHAIMH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IPMDLGKBLHH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
