#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NGGNLIBDIGL;
class NHBDBMHJDCI;
class NLIHOEHICEJ;
namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }

#define NGGNLIBDIGL_LEOFCNENBOP_EGBEPEAGHKB_OFFSET UNITYSDK_OFFSET(0x12A1DC20)
#define NGGNLIBDIGL_LEOFCNENBOP_FCFDOIDCGLE_OFFSET UNITYSDK_OFFSET(0x12A1D8B0)
#define NGGNLIBDIGL_LEOFCNENBOP_HNFJAHOHNPM_OFFSET UNITYSDK_OFFSET(0x12A1DBF0)
#define NGGNLIBDIGL_LEOFCNENBOP_OIEGMHOCAKD_OFFSET UNITYSDK_OFFSET(0x12A1E040)
#define NGGNLIBDIGL_LEOFCNENBOP_OMMCDGBHMOO_OFFSET UNITYSDK_OFFSET(0x12A1DC10)
#define NGGNLIBDIGL_LEOFCNENBOP__CTOR_OFFSET UNITYSDK_OFFSET(0x12A1D8A0)

inline static constexpr unsigned int NGGNLIBDIGL_LEOFCNENBOP_TypeDefinitionIndex = 55788;

class NGGNLIBDIGL_LEOFCNENBOP : public ::System::Object
{
public:
	::NLIHOEHICEJ* HFPALBLPPOO; // 0x10
	::NGGNLIBDIGL* FNBOEMNMCMG; // 0x18
	::System::Int32 DIMKOEADABD; // 0x20
	::System::Int32 NAPAKNJHILH; // 0x24
	::System::Int32 PBDPDPCLHAN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGNLIBDIGL_LEOFCNENBOP__CTOR_OFFSET))(this);
	}

	::System::String* FCFDOIDCGLE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGNLIBDIGL_LEOFCNENBOP_FCFDOIDCGLE_OFFSET))(this);
	}

	::System::Boolean HNFJAHOHNPM(::NHBDBMHJDCI* FFGJHCKLDFF)
	{
		return ((::System::Boolean(*)(::PVOID, ::NHBDBMHJDCI*))((::PBYTE)hIl2Cpp + NGGNLIBDIGL_LEOFCNENBOP_HNFJAHOHNPM_OFFSET))(this, FFGJHCKLDFF);
	}

	::System::Boolean OMMCDGBHMOO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGNLIBDIGL_LEOFCNENBOP_OMMCDGBHMOO_OFFSET))(this);
	}

	::System::Boolean EGBEPEAGHKB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGNLIBDIGL_LEOFCNENBOP_EGBEPEAGHKB_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* OIEGMHOCAKD()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGNLIBDIGL_LEOFCNENBOP_OIEGMHOCAKD_OFFSET))(this);
	}
};
