#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define GNEEBBIFKFK_AFEPCFMFJKI_AIKDABOBBKD_OFFSET UNITYSDK_OFFSET(0x13CB68E0)
#define GNEEBBIFKFK_AFEPCFMFJKI_PIAHOKDMIBN_OFFSET UNITYSDK_OFFSET(0x13CB6770)
#define GNEEBBIFKFK_AFEPCFMFJKI__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB6760)

inline static constexpr unsigned int GNEEBBIFKFK_AFEPCFMFJKI_TypeDefinitionIndex = 74464;

class GNEEBBIFKFK_AFEPCFMFJKI : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle JBBEPABHJNI; // 0x10
	::EFOGHJBMEJN BALFMAJNOPK; // 0x20
	::System::UInt32 KHLCJCPMLNO; // 0x50
	::System::Int32 HPCCHEPHLNE; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNEEBBIFKFK_AFEPCFMFJKI__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* PIAHOKDMIBN(::EFMNFHEMMBN OOFOCBNMLHG)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + GNEEBBIFKFK_AFEPCFMFJKI_PIAHOKDMIBN_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void AIKDABOBBKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNEEBBIFKFK_AFEPCFMFJKI_AIKDABOBBKD_OFFSET))(this);
	}
};
