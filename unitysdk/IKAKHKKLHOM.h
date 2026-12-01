#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPGAJGLNKEL.h"

class GLPCALBAEMF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IKAKHKKLHOM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18904A60)
#define IKAKHKKLHOM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18904F20)
#define IKAKHKKLHOM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18904D90)
#define IKAKHKKLHOM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18904CF0)
#define IKAKHKKLHOM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18904C70)
#define IKAKHKKLHOM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18904A20)
#define IKAKHKKLHOM__CTOR_OFFSET UNITYSDK_OFFSET(0x18904D40)

inline static constexpr unsigned int IKAKHKKLHOM_TypeDefinitionIndex = 11908;

class IKAKHKKLHOM
{
public:
	::Il2CppArray<::GLPCALBAEMF*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::GPGAJGLNKEL KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKAKHKKLHOM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKAKHKKLHOM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IKAKHKKLHOM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKAKHKKLHOM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKAKHKKLHOM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GLPCALBAEMF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GLPCALBAEMF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKAKHKKLHOM_HEOCKCBIPIM_OFFSET))(this);
	}

	::GLPCALBAEMF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GLPCALBAEMF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IKAKHKKLHOM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
