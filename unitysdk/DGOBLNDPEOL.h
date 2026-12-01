#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNHBCBPENII.h"

class BHMHPFOMOKI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DGOBLNDPEOL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15295690)
#define DGOBLNDPEOL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15295A60)
#define DGOBLNDPEOL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x152959C0)
#define DGOBLNDPEOL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15295920)
#define DGOBLNDPEOL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x152958A0)
#define DGOBLNDPEOL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15295650)
#define DGOBLNDPEOL__CTOR_OFFSET UNITYSDK_OFFSET(0x15295970)

inline static constexpr unsigned int DGOBLNDPEOL_TypeDefinitionIndex = 13939;

class DGOBLNDPEOL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::BHMHPFOMOKI*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::KNHBCBPENII KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGOBLNDPEOL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGOBLNDPEOL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DGOBLNDPEOL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGOBLNDPEOL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGOBLNDPEOL_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BHMHPFOMOKI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BHMHPFOMOKI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGOBLNDPEOL_HEOCKCBIPIM_OFFSET))(this);
	}

	::BHMHPFOMOKI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BHMHPFOMOKI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DGOBLNDPEOL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
