#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DKELAAFJIGL_KGJOCHLMMPK_AHNDDJCBGNA_OFFSET UNITYSDK_OFFSET(0x16FC0660)
#define DKELAAFJIGL_KGJOCHLMMPK__CTOR_OFFSET UNITYSDK_OFFSET(0x16FC0650)

inline static constexpr unsigned int DKELAAFJIGL_KGJOCHLMMPK_TypeDefinitionIndex = 67301;

class DKELAAFJIGL_KGJOCHLMMPK : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UIWindowController*>* JJMFEMADOOL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_KGJOCHLMMPK__CTOR_OFFSET))(this);
	}

	::System::Void AHNDDJCBGNA(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* GOPIEPILDJH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*))((::PBYTE)hIl2Cpp + DKELAAFJIGL_KGJOCHLMMPK_AHNDDJCBGNA_OFFSET))(this, GOPIEPILDJH);
	}
};
