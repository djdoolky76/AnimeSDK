#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MBFBOGKHHGH.h"

class ANFPECKEFAP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BMHLKIJMODI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B17740)
#define BMHLKIJMODI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16B17F20)
#define BMHLKIJMODI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16B17E80)
#define BMHLKIJMODI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B179D0)
#define BMHLKIJMODI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B17950)
#define BMHLKIJMODI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B17700)
#define BMHLKIJMODI_OMMENIBEBLM_OFFSET UNITYSDK_OFFSET(0x16B17A70)
#define BMHLKIJMODI__CTOR_OFFSET UNITYSDK_OFFSET(0x16B17A20)

inline static constexpr unsigned int BMHLKIJMODI_TypeDefinitionIndex = 9297;

class BMHLKIJMODI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::MBFBOGKHHGH KCEHKENCMFF; // 0x28
	::Il2CppArray<::ANFPECKEFAP*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMHLKIJMODI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMHLKIJMODI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BMHLKIJMODI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMHLKIJMODI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMHLKIJMODI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::ANFPECKEFAP*>* OMMENIBEBLM(::System::Int32 MBLKGIKIIOD)
	{
		return ((::System::Collections::Generic::List_1<::ANFPECKEFAP*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BMHLKIJMODI_OMMENIBEBLM_OFFSET))(this, MBLKGIKIIOD);
	}

	::ANFPECKEFAP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ANFPECKEFAP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BMHLKIJMODI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ANFPECKEFAP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ANFPECKEFAP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMHLKIJMODI_HEOCKCBIPIM_OFFSET))(this);
	}
};
