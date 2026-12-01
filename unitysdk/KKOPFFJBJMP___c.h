#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class FootPrintConfigs; }
namespace System { template <typename T> class Func_1; }

#define KKOPFFJBJMP___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1839DB90)
#define KKOPFFJBJMP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1839DB40)
#define KKOPFFJBJMP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1839DB80)

inline static constexpr unsigned int KKOPFFJBJMP___c_TypeDefinitionIndex = 56255;

class KKOPFFJBJMP___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::FootPrintConfigs*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::FootPrintConfigs*>**)Il2CppClass::FromTypeDefinitionIndex(KKOPFFJBJMP___c_TypeDefinitionIndex)->GetStaticField(0x51EF0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KKOPFFJBJMP___c_TypeDefinitionIndex)->GetStaticField(0x51EF8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KKOPFFJBJMP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKOPFFJBJMP___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::FootPrintConfigs* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::FootPrintConfigs*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKOPFFJBJMP___C_IMIGBAIBALI_OFFSET))(this);
	}
};
