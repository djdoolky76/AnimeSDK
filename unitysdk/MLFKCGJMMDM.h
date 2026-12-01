#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UISocialCircleFriendCardContext; }
namespace MoleMole { class UISocialCircleMemberContext; }
namespace System { class String; }
namespace System::Collections { class IEnumerable; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KNKGFOKEBLI_1;
template <typename T> class PGMHFOFPNIN_1;

#define MLFKCGJMMDM_CIEHHIJDFFN_OFFSET UNITYSDK_OFFSET(0x14293AC0)
#define MLFKCGJMMDM_CPLGPLLJEBI_OFFSET UNITYSDK_OFFSET(0x14293730)
#define MLFKCGJMMDM_DHJPMBKDCDP_OFFSET UNITYSDK_OFFSET(0x142933F0)
#define MLFKCGJMMDM_DNNOPLAGHGM_OFFSET UNITYSDK_OFFSET(0x14293110)
#define MLFKCGJMMDM_FHBGAOFFKJK_OFFSET UNITYSDK_OFFSET(0x14292A80)
#define MLFKCGJMMDM_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x142929F0)
#define MLFKCGJMMDM_HLLOAEEKHMK_OFFSET UNITYSDK_OFFSET(0x14293100)
#define MLFKCGJMMDM_IOPKJBFNFEI_OFFSET UNITYSDK_OFFSET(0x14293570)
#define MLFKCGJMMDM_LJJALBNOEKJ_OFFSET UNITYSDK_OFFSET(0x14293380)
#define MLFKCGJMMDM_MIGABOINGML_OFFSET UNITYSDK_OFFSET(0x14293320)
#define MLFKCGJMMDM_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x14292240)
#define MLFKCGJMMDM__CTOR_OFFSET UNITYSDK_OFFSET(0x14292950)

inline static constexpr unsigned int MLFKCGJMMDM_TypeDefinitionIndex = 90537;

class MLFKCGJMMDM : public ::DPIOKDHLOJJ
{
public:
	::System::Collections::Generic::List_1<::MoleMole::UISocialCircleFriendCardContext*>* KMMLLIICNCM; // 0x50
	::PGMHFOFPNIN_1<::MoleMole::UISocialCircleMemberContext*>* CKBOMHMGDEE; // 0x58
	::KNKGFOKEBLI_1<::MoleMole::UISocialCircleFriendCardContext*>* IELFOKIMCBH; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFKCGJMMDM__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + MLFKCGJMMDM_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UISocialCircleMemberContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UISocialCircleMemberContext*))((::PBYTE)hIl2Cpp + MLFKCGJMMDM_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Collections::IEnumerable* HLLOAEEKHMK()
	{
		return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFKCGJMMDM_HLLOAEEKHMK_OFFSET))(this);
	}

	::System::Void DNNOPLAGHGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFKCGJMMDM_DNNOPLAGHGM_OFFSET))(this);
	}

	::System::Void FHBGAOFFKJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFKCGJMMDM_FHBGAOFFKJK_OFFSET))(this);
	}

	::System::Boolean MIGABOINGML()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFKCGJMMDM_MIGABOINGML_OFFSET))(this);
	}

	::System::Void LJJALBNOEKJ(::System::UInt32 CGPFJEDKJNH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MLFKCGJMMDM_LJJALBNOEKJ_OFFSET))(this, CGPFJEDKJNH);
	}

	::System::String* DHJPMBKDCDP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFKCGJMMDM_DHJPMBKDCDP_OFFSET))(this);
	}

	::System::String* IOPKJBFNFEI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFKCGJMMDM_IOPKJBFNFEI_OFFSET))(this);
	}

	::System::Void CPLGPLLJEBI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFKCGJMMDM_CPLGPLLJEBI_OFFSET))(this);
	}

	::System::Int32 CIEHHIJDFFN(::MoleMole::UISocialCircleFriendCardContext* CLNKAKKJGIA, ::MoleMole::UISocialCircleFriendCardContext* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::UISocialCircleFriendCardContext*, ::MoleMole::UISocialCircleFriendCardContext*))((::PBYTE)hIl2Cpp + MLFKCGJMMDM_CIEHHIJDFFN_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
