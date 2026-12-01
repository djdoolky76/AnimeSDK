#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigTimelineData; }
namespace System { template <typename T> class Comparison_1; }

#define JLJHIMFEOKH___C_CEGLJJGNKMG_OFFSET UNITYSDK_OFFSET(0x1A0B24B0)
#define JLJHIMFEOKH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A0B2460)
#define JLJHIMFEOKH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0B24A0)

inline static constexpr unsigned int JLJHIMFEOKH___c_TypeDefinitionIndex = 58660;

class JLJHIMFEOKH___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::Foundation::AssetPath, ::MoleMole::ConfigTimelineData*>>** StaticGet___9__2_2()
	{
		return (::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::Foundation::AssetPath, ::MoleMole::ConfigTimelineData*>>**)Il2CppClass::FromTypeDefinitionIndex(JLJHIMFEOKH___c_TypeDefinitionIndex)->GetStaticField(0x4B2D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JLJHIMFEOKH___c_TypeDefinitionIndex)->GetStaticField(0x4B2D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JLJHIMFEOKH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLJHIMFEOKH___C__CTOR_OFFSET))(this);
	}

	::System::Int32 CEGLJJGNKMG(::System::Collections::Generic::KeyValuePair_2<::Foundation::AssetPath, ::MoleMole::ConfigTimelineData*> MFEOJNNGIHC, ::System::Collections::Generic::KeyValuePair_2<::Foundation::AssetPath, ::MoleMole::ConfigTimelineData*> APPCCFKOPPD)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::Foundation::AssetPath, ::MoleMole::ConfigTimelineData*>, ::System::Collections::Generic::KeyValuePair_2<::Foundation::AssetPath, ::MoleMole::ConfigTimelineData*>))((::PBYTE)hIl2Cpp + JLJHIMFEOKH___C_CEGLJJGNKMG_OFFSET))(this, MFEOJNNGIHC, APPCCFKOPPD);
	}
};
