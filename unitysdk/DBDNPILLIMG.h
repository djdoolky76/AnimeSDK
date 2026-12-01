#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBDNPILLIMG_IBEPKMJDMLD.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DBDNPILLIMG_EEHDLAKDPHP_OFFSET UNITYSDK_OFFSET(0x142E3B30)
#define DBDNPILLIMG_FDLFCAKCGLG_OFFSET UNITYSDK_OFFSET(0x142E3BD0)
#define DBDNPILLIMG_JBADELPCPDE_OFFSET UNITYSDK_OFFSET(0x142E3CF0)
#define DBDNPILLIMG__CCTOR_OFFSET UNITYSDK_OFFSET(0x142E3890)

inline static constexpr unsigned int DBDNPILLIMG_TypeDefinitionIndex = 93007;

class DBDNPILLIMG : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Object*>*>** StaticGet_BKAGKAKNPNJ()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(DBDNPILLIMG_TypeDefinitionIndex)->GetStaticField(0x3ED90);
	}
	static ::System::Single* StaticGet_KOPPBHKCPJB()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(DBDNPILLIMG_TypeDefinitionIndex)->GetStaticField(0xEF90);
	}
	// static const ::System::Int32 HOENLAMJFDJ = 0x1; // 0x0
	// static const ::System::Int32 IFDKDCLFJEG = 0x2; // 0x0
	// static const ::System::Int32 MMNAMLPBKGN = 0x3; // 0x0
	// static const ::System::Int32 MBACJPAPAKM = 0x4; // 0x0
	// static const ::System::Int32 ANEHMPDKOCA = 0x5; // 0x0
	// static const ::System::Int32 HOFJBFCNENA = 0x6; // 0x0
	// static const ::System::Int32 AMOHDGLOPGM = 0x7; // 0x0
	// static const ::System::Int32 MCMJNEDMPMG = 0x8; // 0x0
	// static const ::System::Int32 LFJIAOJAINM = 0x5; // 0x0
	// static const ::System::Int32 ICGMAPACKFF = 0x4; // 0x0
	// static const ::System::Int32 MAKAPPFNNHJ = 0x3; // 0x0
	// static const ::System::Int32 MOIPIIAJCIF = 0x2; // 0x0
	// static const ::System::Int32 OEMLBKCMEOF = 0x1; // 0x0
	// static const ::System::String* CDJLGLABMOC; // 0x0
	// static const ::System::String* ODPKDOPKOFO; // 0x0
	// static const ::System::Single IEBBKBIPFOL; // 0x0
	// static const ::System::Int32 OAIPPBJKKHL = 0x14; // 0x0
	// static const ::System::Single JBJICGLOLFJ; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBDNPILLIMG__CCTOR_OFFSET))();
	}

	static ::System::Void EEHDLAKDPHP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBDNPILLIMG_EEHDLAKDPHP_OFFSET))();
	}

	static ::System::String* FDLFCAKCGLG(::DBDNPILLIMG_IBEPKMJDMLD MGGDCJKMBEP)
	{
		return ((::System::String*(*)(::DBDNPILLIMG_IBEPKMJDMLD))((::PBYTE)hIl2Cpp + DBDNPILLIMG_FDLFCAKCGLG_OFFSET))(MGGDCJKMBEP);
	}

	static ::System::Boolean JBADELPCPDE(::DBDNPILLIMG_IBEPKMJDMLD CEFBCCDBDGH, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::DBDNPILLIMG_IBEPKMJDMLD, ::System::String*))((::PBYTE)hIl2Cpp + DBDNPILLIMG_JBADELPCPDE_OFFSET))(CEFBCCDBDGH, GDNBCIDDGGF);
	}
};
