#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ;
class OFIKNGFFHBL;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NLIHOEHICEJ_ALPIOLBGCND_JGNJKLELFPN_OFFSET UNITYSDK_OFFSET(0x140F7870)
#define NLIHOEHICEJ_ALPIOLBGCND__CTOR_OFFSET UNITYSDK_OFFSET(0x140F7860)

inline static constexpr unsigned int NLIHOEHICEJ_ALPIOLBGCND_TypeDefinitionIndex = 39374;

class NLIHOEHICEJ_ALPIOLBGCND : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Collections::Generic::List_1<::OFIKNGFFHBL*>* GJCIFKMECAD; // 0x18
	::System::Collections::Generic::List_1<::OFIKNGFFHBL*>* LFBIKPNAOLC; // 0x20
	::NLIHOEHICEJ* FNBOEMNMCMG; // 0x28
	::System::Action* LACNGPIHBON; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_ALPIOLBGCND__CTOR_OFFSET))(this);
	}

	::System::Void JGNJKLELFPN(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_ALPIOLBGCND_JGNJKLELFPN_OFFSET))(this, BIOCAHKFBAA);
	}
};
