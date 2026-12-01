#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBJHMEOFMPK.h"

class OPONLOOIONM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JFFPMKHNCFL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CBA2C40)
#define JFFPMKHNCFL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1CBA2F70)
#define JFFPMKHNCFL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1CBA3130)
#define JFFPMKHNCFL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CBA2ED0)
#define JFFPMKHNCFL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CBA2E50)
#define JFFPMKHNCFL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CBA2C00)
#define JFFPMKHNCFL__CTOR_OFFSET UNITYSDK_OFFSET(0x1CBA2F20)

inline static constexpr unsigned int JFFPMKHNCFL_TypeDefinitionIndex = 11530;

class JFFPMKHNCFL
{
public:
	::Il2CppArray<::OPONLOOIONM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::LBJHMEOFMPK KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFPMKHNCFL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFPMKHNCFL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JFFPMKHNCFL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFPMKHNCFL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFPMKHNCFL_HLAKNAIHFME_OFFSET))(this);
	}

	::OPONLOOIONM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OPONLOOIONM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JFFPMKHNCFL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OPONLOOIONM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OPONLOOIONM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFPMKHNCFL_HEOCKCBIPIM_OFFSET))(this);
	}
};
