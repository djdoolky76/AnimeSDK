#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LPFBGFHMKPO_GPAIAFCINFP;
namespace MoleMole { class MapGroupMemberStateConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }

#define LPFBGFHMKPO_ILEHALNPGCI_BFMFMOCDAOF_OFFSET UNITYSDK_OFFSET(0x1D345D50)
#define LPFBGFHMKPO_ILEHALNPGCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D345D40)

inline static constexpr unsigned int LPFBGFHMKPO_ILEHALNPGCI_TypeDefinitionIndex = 53503;

class LPFBGFHMKPO_ILEHALNPGCI : public ::System::Object
{
public:
	::LPFBGFHMKPO_GPAIAFCINFP* JOKIHLJDNPP; // 0x10
	::MoleMole::MapGroupMemberStateConfig* DHLFFFILACC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_ILEHALNPGCI__CTOR_OFFSET))(this);
	}

	::System::Void BFMFMOCDAOF(::System::Boolean MDIDIAOPKEI, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* DFKFICNPDFF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_ILEHALNPGCI_BFMFMOCDAOF_OFFSET))(this, MDIDIAOPKEI, DFKFICNPDFF);
	}
};
