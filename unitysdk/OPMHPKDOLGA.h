#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFIDIOMONBH.h"
#include "unitysdk/OONCMMLAHMF.h"
#include "unitysdk/System/Object.h"

class CINLJMDHGNB;
class GCHDEBGJHGM;
class JDKJOJGLAPE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OPMHPKDOLGA_CCHEHADJAPJ_OFFSET UNITYSDK_OFFSET(0x143FC170)
#define OPMHPKDOLGA_EGLHIMAKACN_OFFSET UNITYSDK_OFFSET(0x143FBD90)
#define OPMHPKDOLGA_FJOHIGJKLIP_OFFSET UNITYSDK_OFFSET(0x143FC200)
#define OPMHPKDOLGA_FLFJAIPCGMK_OFFSET UNITYSDK_OFFSET(0x143FC250)
#define OPMHPKDOLGA_ICJNJBKAOKN_OFFSET UNITYSDK_OFFSET(0x143FC010)
#define OPMHPKDOLGA_KNJGIAPNDNI_OFFSET UNITYSDK_OFFSET(0x143FBFC0)
#define OPMHPKDOLGA_NIEDCJANPBH_OFFSET UNITYSDK_OFFSET(0x143FC110)
#define OPMHPKDOLGA_ODBPDOONJEB_OFFSET UNITYSDK_OFFSET(0x143FC050)
#define OPMHPKDOLGA_OJMLLJABEJL_OFFSET UNITYSDK_OFFSET(0x143FC000)
#define OPMHPKDOLGA_PHMDMFLCPKG_OFFSET UNITYSDK_OFFSET(0x143FC180)
#define OPMHPKDOLGA__CTOR_OFFSET UNITYSDK_OFFSET(0x143FBDB0)

inline static constexpr unsigned int OPMHPKDOLGA_TypeDefinitionIndex = 60582;

class OPMHPKDOLGA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::GCHDEBGJHGM*>* CMFPDCGODCP; // 0x10
	::CINLJMDHGNB* NLKOOIHLDHB; // 0x18
	::JDKJOJGLAPE* BNDCFIDJGPE; // 0x20
	::OONCMMLAHMF _EKCJHNNHJIG_k__BackingField; // 0x28

	::System::Void _ctor(::System::Int32 PDHKILJCLFH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OPMHPKDOLGA__CTOR_OFFSET))(this, PDHKILJCLFH);
	}

	::System::Int32 EGLHIMAKACN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMHPKDOLGA_EGLHIMAKACN_OFFSET))(this);
	}

	::System::Void KNJGIAPNDNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMHPKDOLGA_KNJGIAPNDNI_OFFSET))(this);
	}

	::OONCMMLAHMF OJMLLJABEJL()
	{
		return ((::OONCMMLAHMF(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMHPKDOLGA_OJMLLJABEJL_OFFSET))(this);
	}

	::System::Boolean ICJNJBKAOKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMHPKDOLGA_ICJNJBKAOKN_OFFSET))(this);
	}

	::System::String* ODBPDOONJEB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMHPKDOLGA_ODBPDOONJEB_OFFSET))(this);
	}

	::System::Boolean NIEDCJANPBH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMHPKDOLGA_NIEDCJANPBH_OFFSET))(this);
	}

	::JDKJOJGLAPE* CCHEHADJAPJ()
	{
		return ((::JDKJOJGLAPE*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMHPKDOLGA_CCHEHADJAPJ_OFFSET))(this);
	}

	::System::Boolean PHMDMFLCPKG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMHPKDOLGA_PHMDMFLCPKG_OFFSET))(this);
	}

	::System::Void FLFJAIPCGMK(::OONCMMLAHMF HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OONCMMLAHMF))((::PBYTE)hIl2Cpp + OPMHPKDOLGA_FLFJAIPCGMK_OFFSET))(this, HNKPIJBBEMN);
	}

	::EFIDIOMONBH FJOHIGJKLIP()
	{
		return ((::EFIDIOMONBH(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMHPKDOLGA_FJOHIGJKLIP_OFFSET))(this);
	}
};
