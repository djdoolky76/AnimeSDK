#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigTimelineDataExtra; }
namespace System { template <typename T> class Comparison_1; }

#define FFEMGOJNFFP___C_CEGLJJGNKMG_OFFSET UNITYSDK_OFFSET(0x17EBE8D0)
#define FFEMGOJNFFP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17EBE880)
#define FFEMGOJNFFP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17EBE8C0)

inline static constexpr unsigned int FFEMGOJNFFP___c_TypeDefinitionIndex = 86914;

class FFEMGOJNFFP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FFEMGOJNFFP___c_TypeDefinitionIndex)->GetStaticField(0x4AB20);
	}
	static ::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::Foundation::AssetPath, ::MoleMole::ConfigTimelineDataExtra*>>** StaticGet___9__2_2()
	{
		return (::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::Foundation::AssetPath, ::MoleMole::ConfigTimelineDataExtra*>>**)Il2CppClass::FromTypeDefinitionIndex(FFEMGOJNFFP___c_TypeDefinitionIndex)->GetStaticField(0x4AB28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFEMGOJNFFP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEMGOJNFFP___C__CTOR_OFFSET))(this);
	}

	::System::Int32 CEGLJJGNKMG(::System::Collections::Generic::KeyValuePair_2<::Foundation::AssetPath, ::MoleMole::ConfigTimelineDataExtra*> MFEOJNNGIHC, ::System::Collections::Generic::KeyValuePair_2<::Foundation::AssetPath, ::MoleMole::ConfigTimelineDataExtra*> APPCCFKOPPD)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::Foundation::AssetPath, ::MoleMole::ConfigTimelineDataExtra*>, ::System::Collections::Generic::KeyValuePair_2<::Foundation::AssetPath, ::MoleMole::ConfigTimelineDataExtra*>))((::PBYTE)hIl2Cpp + FFEMGOJNFFP___C_CEGLJJGNKMG_OFFSET))(this, MFEOJNNGIHC, APPCCFKOPPD);
	}
};
