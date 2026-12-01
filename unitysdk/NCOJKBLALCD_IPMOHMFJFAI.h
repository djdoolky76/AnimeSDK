#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LCNOKPIKJGM;
class NCOJKBLALCD;
namespace System { template <typename T> class Action_1; }

#define NCOJKBLALCD_IPMOHMFJFAI_LJMAPOHIICN_OFFSET UNITYSDK_OFFSET(0x12A0BED0)
#define NCOJKBLALCD_IPMOHMFJFAI__CTOR_OFFSET UNITYSDK_OFFSET(0x12A0BEC0)

inline static constexpr unsigned int NCOJKBLALCD_IPMOHMFJFAI_TypeDefinitionIndex = 80410;

class NCOJKBLALCD_IPMOHMFJFAI : public ::System::Object
{
public:
	::System::Action_1<::LCNOKPIKJGM*>* GPAJAICKOJK; // 0x10
	::NCOJKBLALCD* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCOJKBLALCD_IPMOHMFJFAI__CTOR_OFFSET))(this);
	}

	::System::Void LJMAPOHIICN(::LCNOKPIKJGM* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + NCOJKBLALCD_IPMOHMFJFAI_LJMAPOHIICN_OFFSET))(this, JFOCNGJBBPF);
	}
};
