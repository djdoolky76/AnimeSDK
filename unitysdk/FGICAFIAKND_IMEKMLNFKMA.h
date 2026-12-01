#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FGICAFIAKND_HMNLDDDAFBJ;
namespace System { class String; }

#define FGICAFIAKND_IMEKMLNFKMA_MABMBBCIMMD_OFFSET UNITYSDK_OFFSET(0x17EC19F0)
#define FGICAFIAKND_IMEKMLNFKMA__CTOR_OFFSET UNITYSDK_OFFSET(0x17EC19E0)

inline static constexpr unsigned int FGICAFIAKND_IMEKMLNFKMA_TypeDefinitionIndex = 69895;

class FGICAFIAKND_IMEKMLNFKMA : public ::System::Object
{
public:
	::System::String* IGIOOFADCOA; // 0x10
	::FGICAFIAKND_HMNLDDDAFBJ* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGICAFIAKND_IMEKMLNFKMA__CTOR_OFFSET))(this);
	}

	::System::Single MABMBBCIMMD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FGICAFIAKND_IMEKMLNFKMA_MABMBBCIMMD_OFFSET))(this);
	}
};
