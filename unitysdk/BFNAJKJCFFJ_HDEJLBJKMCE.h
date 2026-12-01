#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class BFNAJKJCFFJ_LNGMEMMPCNE;

#define BFNAJKJCFFJ_HDEJLBJKMCE_FCAABCJOLNE_OFFSET UNITYSDK_OFFSET(0x16A6DDD0)
#define BFNAJKJCFFJ_HDEJLBJKMCE__CTOR_OFFSET UNITYSDK_OFFSET(0x16A6DDC0)

inline static constexpr unsigned int BFNAJKJCFFJ_HDEJLBJKMCE_TypeDefinitionIndex = 75230;

class BFNAJKJCFFJ_HDEJLBJKMCE : public ::System::Object
{
public:
	::MoleMole::EntityHandle GKLLGGAELNG; // 0x10
	::BFNAJKJCFFJ_LNGMEMMPCNE* JOKIHLJDNPP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_HDEJLBJKMCE__CTOR_OFFSET))(this);
	}

	::System::Void FCAABCJOLNE(::System::Single OIOOLEEDFAP, ::System::Int32 KDEHGHOAGIH, ::System::Single FMHFDCGIEON, ::System::Int32 ELDNKJBFKLH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Int32, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_HDEJLBJKMCE_FCAABCJOLNE_OFFSET))(this, OIOOLEEDFAP, KDEHGHOAGIH, FMHFDCGIEON, ELDNKJBFKLH);
	}
};
