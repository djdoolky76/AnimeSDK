#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBIOBEKMABM.h"
#include "unitysdk/System/Object.h"

class JDINNAJNAFO;
namespace System { class Action; }

#define JDINNAJNAFO_JKGIBNDFDAE_KEOMPHGPNAK_OFFSET UNITYSDK_OFFSET(0x14D8C6E0)
#define JDINNAJNAFO_JKGIBNDFDAE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D8C6D0)

inline static constexpr unsigned int JDINNAJNAFO_JKGIBNDFDAE_TypeDefinitionIndex = 84988;

class JDINNAJNAFO_JKGIBNDFDAE : public ::System::Object
{
public:
	::System::Action* EKLFDDKEPFN; // 0x10
	::JDINNAJNAFO* FNBOEMNMCMG; // 0x18
	::System::Int32 MBKLLEJKKFN; // 0x20
	::CBIOBEKMABM NICBMGPIDKC; // 0x24
	::System::Boolean ENEPJIHEEAJ; // 0x28
	::System::Byte _padding0[0x3];
	::System::Int32 EMBOFDMJFKB; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDINNAJNAFO_JKGIBNDFDAE__CTOR_OFFSET))(this);
	}

	::System::Void KEOMPHGPNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDINNAJNAFO_JKGIBNDFDAE_KEOMPHGPNAK_OFFSET))(this);
	}
};
