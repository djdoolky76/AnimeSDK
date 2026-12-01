#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define NGEBNGLCBDI_IOLCINJHOBP_OFFSET UNITYSDK_OFFSET(0x132B7760)
#define NGEBNGLCBDI__CTOR_OFFSET UNITYSDK_OFFSET(0x132B7680)

inline static constexpr unsigned int NGEBNGLCBDI_TypeDefinitionIndex = 63741;

class NGEBNGLCBDI : public ::System::Object
{
public:
	::System::Collections::Generic::Queue_1<::System::Int32>* JGDKKOCLMFB; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* AIPDOBOPILF; // 0x18
	::System::Int32 EMLDLFPNBHN; // 0x20
	::System::Int32 MEIFNEALMDK; // 0x24

	::System::Void _ctor(::System::Int32 EMLDLFPNBHN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NGEBNGLCBDI__CTOR_OFFSET))(this, EMLDLFPNBHN);
	}

	::System::Int32 IOLCINJHOBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBNGLCBDI_IOLCINJHOBP_OFFSET))(this);
	}
};
