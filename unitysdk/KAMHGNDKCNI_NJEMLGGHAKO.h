#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/Subsystem/GroupStateChangeListenEntry.h"
#include "unitysdk/System/Object.h"

class KAMHGNDKCNI_MBFHEMICDHM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }

#define KAMHGNDKCNI_NJEMLGGHAKO_MABIAHLHMHI_OFFSET UNITYSDK_OFFSET(0x17E51640)
#define KAMHGNDKCNI_NJEMLGGHAKO__CTOR_OFFSET UNITYSDK_OFFSET(0x17E51630)

inline static constexpr unsigned int KAMHGNDKCNI_NJEMLGGHAKO_TypeDefinitionIndex = 94657;

class KAMHGNDKCNI_NJEMLGGHAKO : public ::System::Object
{
public:
	::KAMHGNDKCNI_MBFHEMICDHM* JOKIHLJDNPP; // 0x10
	::Foundation::ViewObject::Subsystem::GroupStateChangeListenEntry HFEKEOAHPJP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMHGNDKCNI_NJEMLGGHAKO__CTOR_OFFSET))(this);
	}

	::System::Void MABIAHLHMHI(::System::Boolean GDNNCNNHOIB, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* DFKFICNPDFF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + KAMHGNDKCNI_NJEMLGGHAKO_MABIAHLHMHI_OFFSET))(this, GDNNCNNHOIB, DFKFICNPDFF);
	}
};
