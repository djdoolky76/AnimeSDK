#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MGLICJFBNGL_DMHPGCCOMHC_OFFSET UNITYSDK_OFFSET(0x1FB8C900)
#define MGLICJFBNGL_KIMGKGEDGKM_OFFSET UNITYSDK_OFFSET(0x1FB8C860)
#define MGLICJFBNGL_LHGHGGAFEEG_OFFSET UNITYSDK_OFFSET(0x1FB8C8A0)
#define MGLICJFBNGL_LNAJEJCNMJA_OFFSET UNITYSDK_OFFSET(0x1FB8C730)
#define MGLICJFBNGL__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB8C6D0)

inline static constexpr unsigned int MGLICJFBNGL_TypeDefinitionIndex = 97479;

class MGLICJFBNGL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* MINOLPJCLLP; // 0x10
	::System::Boolean MHPACIPADJO; // 0x18
	::System::Boolean DDOFMIFNKNF; // 0x19
	::System::Byte _padding0[0x2];
	::System::Int32 NGGKEJBALNC; // 0x1C
	::System::Int32 LHNCCOHMKCD; // 0x20
	::System::Single CKIGMKALIJM; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLICJFBNGL__CTOR_OFFSET))(this);
	}

	::System::Void LNAJEJCNMJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLICJFBNGL_LNAJEJCNMJA_OFFSET))(this);
	}

	::System::Int32 KIMGKGEDGKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLICJFBNGL_KIMGKGEDGKM_OFFSET))(this);
	}

	::System::Single LHGHGGAFEEG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLICJFBNGL_LHGHGGAFEEG_OFFSET))(this);
	}

	::System::Single DMHPGCCOMHC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLICJFBNGL_DMHPGCCOMHC_OFFSET))(this);
	}
};
