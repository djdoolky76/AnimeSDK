#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PICGNAIHAPI.h"

class GJBEFJECMCA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CCJEJCOCNDP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16897080)
#define CCJEJCOCNDP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16897450)
#define CCJEJCOCNDP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x168973B0)
#define CCJEJCOCNDP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16897310)
#define CCJEJCOCNDP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16897290)
#define CCJEJCOCNDP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16897040)
#define CCJEJCOCNDP__CTOR_OFFSET UNITYSDK_OFFSET(0x16897360)

inline static constexpr unsigned int CCJEJCOCNDP_TypeDefinitionIndex = 15757;

class CCJEJCOCNDP
{
public:
	::Il2CppArray<::GJBEFJECMCA*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::PICGNAIHAPI KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJEJCOCNDP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJEJCOCNDP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CCJEJCOCNDP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJEJCOCNDP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJEJCOCNDP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GJBEFJECMCA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GJBEFJECMCA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJEJCOCNDP_HEOCKCBIPIM_OFFSET))(this);
	}

	::GJBEFJECMCA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GJBEFJECMCA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CCJEJCOCNDP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
