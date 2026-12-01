#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALCDDGFJLED.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace MoleMole::Project::Config { class AbyssS2SceneTemplateExt; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GOAMAJLLOLB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C23DD0)
#define GOAMAJLLOLB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16C240D0)
#define GOAMAJLLOLB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16C243E0)
#define GOAMAJLLOLB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C24030)
#define GOAMAJLLOLB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C23FB0)
#define GOAMAJLLOLB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C23D90)
#define GOAMAJLLOLB__CTOR_OFFSET UNITYSDK_OFFSET(0x16C24080)

inline static constexpr unsigned int GOAMAJLLOLB_TypeDefinitionIndex = 10283;

class GOAMAJLLOLB
{
public:
	::Il2CppArray<::MoleMole::Project::Config::AbyssS2SceneTemplateExt*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x28
	::ALCDDGFJLED KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOAMAJLLOLB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOAMAJLLOLB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GOAMAJLLOLB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOAMAJLLOLB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOAMAJLLOLB_HLAKNAIHFME_OFFSET))(this);
	}

	::MoleMole::Project::Config::AbyssS2SceneTemplateExt* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MoleMole::Project::Config::AbyssS2SceneTemplateExt*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOAMAJLLOLB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MoleMole::Project::Config::AbyssS2SceneTemplateExt*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MoleMole::Project::Config::AbyssS2SceneTemplateExt*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOAMAJLLOLB_HEOCKCBIPIM_OFFSET))(this);
	}
};
