#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigDynamicValue; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Text { class StringBuilder; }

#define INALHBNGNPB_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x19C15AB0)
#define INALHBNGNPB_NMJPFBICKLN_OFFSET UNITYSDK_OFFSET(0x19C15B80)
#define INALHBNGNPB__CTOR_OFFSET UNITYSDK_OFFSET(0x19C15B70)

inline static constexpr unsigned int INALHBNGNPB_TypeDefinitionIndex = 85852;

class INALHBNGNPB : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigDynamicValue*>* MGPNIHCCDIO; // 0x10
	::System::Text::StringBuilder* DFOOLLFINMJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INALHBNGNPB__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INALHBNGNPB_BEFORERECYCLE_OFFSET))(this);
	}

	::System::Void NMJPFBICKLN(::System::String* FIPEMHKGEBB, ::System::String* EDAJEFBOEEA, ::MoleMole::Config::ConfigDynamicValue* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::MoleMole::Config::ConfigDynamicValue*))((::PBYTE)hIl2Cpp + INALHBNGNPB_NMJPFBICKLN_OFFSET))(this, FIPEMHKGEBB, EDAJEFBOEEA, HNKPIJBBEMN);
	}
};
