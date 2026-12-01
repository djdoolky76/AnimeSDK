#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGBEKAHHMEH.h"

class PFFEEGFKLDJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IOGAOEHDEJI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1455E510)
#define IOGAOEHDEJI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1455E8E0)
#define IOGAOEHDEJI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1455E840)
#define IOGAOEHDEJI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1455E7A0)
#define IOGAOEHDEJI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1455E720)
#define IOGAOEHDEJI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1455E4D0)
#define IOGAOEHDEJI__CTOR_OFFSET UNITYSDK_OFFSET(0x1455E7F0)

inline static constexpr unsigned int IOGAOEHDEJI_TypeDefinitionIndex = 15714;

class IOGAOEHDEJI
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::PFFEEGFKLDJ*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::HGBEKAHHMEH KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGAOEHDEJI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGAOEHDEJI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IOGAOEHDEJI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGAOEHDEJI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGAOEHDEJI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PFFEEGFKLDJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PFFEEGFKLDJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGAOEHDEJI_HEOCKCBIPIM_OFFSET))(this);
	}

	::PFFEEGFKLDJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PFFEEGFKLDJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IOGAOEHDEJI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
