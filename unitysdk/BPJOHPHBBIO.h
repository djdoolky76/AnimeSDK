#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NNKGGGPFJGP.h"

namespace MoleMole::Project::Config { class MonsterGroupTemplateExt; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BPJOHPHBBIO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x126CBCA0)
#define BPJOHPHBBIO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x126CC3F0)
#define BPJOHPHBBIO_DIALOJJDKME_OFFSET UNITYSDK_OFFSET(0x126CC5F0)
#define BPJOHPHBBIO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x126CC330)
#define BPJOHPHBBIO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x126CBFB0)
#define BPJOHPHBBIO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x126CBEF0)
#define BPJOHPHBBIO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x126CC720)
#define BPJOHPHBBIO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x126CBC60)
#define BPJOHPHBBIO_PJAOHBCFPMM_OFFSET UNITYSDK_OFFSET(0x126CC080)
#define BPJOHPHBBIO__CTOR_OFFSET UNITYSDK_OFFSET(0x126CC030)

inline static constexpr unsigned int BPJOHPHBBIO_TypeDefinitionIndex = 76135;

class BPJOHPHBBIO
{
public:
	::Il2CppArray<::MoleMole::Project::Config::MonsterGroupTemplateExt*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* AGPJOPAECCK; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::NNKGGGPFJGP KCEHKENCMFF; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJOHPHBBIO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJOHPHBBIO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BPJOHPHBBIO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJOHPHBBIO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJOHPHBBIO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void PJAOHBCFPMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJOHPHBBIO_PJAOHBCFPMM_OFFSET))(this);
	}

	::MoleMole::Project::Config::MonsterGroupTemplateExt* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MoleMole::Project::Config::MonsterGroupTemplateExt*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BPJOHPHBBIO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Boolean DIALOJJDKME(::System::Int32 ALNOCOGKAHE, ::System::Collections::Generic::List_1<::System::Int32>*& NGGLKGKPNLJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*&))((::PBYTE)hIl2Cpp + BPJOHPHBBIO_DIALOJJDKME_OFFSET))(this, ALNOCOGKAHE, NGGLKGKPNLJ);
	}

	::Il2CppArray<::MoleMole::Project::Config::MonsterGroupTemplateExt*>* HEOCKCBIPIM()
	{
		return ((::Il2CppArray<::MoleMole::Project::Config::MonsterGroupTemplateExt*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJOHPHBBIO_HEOCKCBIPIM_OFFSET))(this);
	}

	::MoleMole::Project::Config::MonsterGroupTemplateExt* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MoleMole::Project::Config::MonsterGroupTemplateExt*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BPJOHPHBBIO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
