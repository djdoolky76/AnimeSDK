#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FCAEFMADJJM;
namespace MoleMole { class UICinemaInvitePageController; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DEOCPPCHCMK_AIFCPEPCHJF_OFFSET UNITYSDK_OFFSET(0x10434BD0)
#define DEOCPPCHCMK_CNLCIHGHLDB_OFFSET UNITYSDK_OFFSET(0x10434B30)
#define DEOCPPCHCMK_IIIEHAFNHHM_OFFSET UNITYSDK_OFFSET(0x10434B80)
#define DEOCPPCHCMK_LHHFAODJMDN_OFFSET UNITYSDK_OFFSET(0x10434AF0)
#define DEOCPPCHCMK__CTOR_OFFSET UNITYSDK_OFFSET(0x10434BC0)

inline static constexpr unsigned int DEOCPPCHCMK_TypeDefinitionIndex = 67429;

class DEOCPPCHCMK : public ::System::Object
{
public:
	::MoleMole::UICinemaInvitePageController* PNCOHGMMGID; // 0x10
	::System::String* LMHNJLENOLB; // 0x18
	::System::Int32 LCHAPHBKAAI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEOCPPCHCMK__CTOR_OFFSET))(this);
	}

	::System::Void LHHFAODJMDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEOCPPCHCMK_LHHFAODJMDN_OFFSET))(this);
	}

	::System::Void CNLCIHGHLDB(::System::Int32 PBLKGOOBDPB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEOCPPCHCMK_CNLCIHGHLDB_OFFSET))(this, PBLKGOOBDPB);
	}

	::System::Collections::Generic::List_1<::FCAEFMADJJM*>* IIIEHAFNHHM()
	{
		return ((::System::Collections::Generic::List_1<::FCAEFMADJJM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEOCPPCHCMK_IIIEHAFNHHM_OFFSET))(this);
	}

	::System::Void AIFCPEPCHJF(::MoleMole::UICinemaInvitePageController* PNCOHGMMGID)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICinemaInvitePageController*))((::PBYTE)hIl2Cpp + DEOCPPCHCMK_AIFCPEPCHJF_OFFSET))(this, PNCOHGMMGID);
	}
};
