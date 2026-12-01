#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define NPOENOGPGAK___C_GCNDFHJDABN_OFFSET UNITYSDK_OFFSET(0x1412DFE0)
#define NPOENOGPGAK___C_GIFGFMFIGML_OFFSET UNITYSDK_OFFSET(0x1412DC20)
#define NPOENOGPGAK___C_OCCDKGBBHIM_OFFSET UNITYSDK_OFFSET(0x1412DDC0)
#define NPOENOGPGAK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1412DBD0)
#define NPOENOGPGAK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1412DC10)

inline static constexpr unsigned int NPOENOGPGAK___c_TypeDefinitionIndex = 48243;

class NPOENOGPGAK___c : public ::System::Object
{
public:
	static ::System::Action_1<::System::Boolean>** StaticGet___9__4_0()
	{
		return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NPOENOGPGAK___c_TypeDefinitionIndex)->GetStaticField(0x4C440);
	}
	static ::System::Action** StaticGet___9__16_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(NPOENOGPGAK___c_TypeDefinitionIndex)->GetStaticField(0x4C448);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NPOENOGPGAK___c_TypeDefinitionIndex)->GetStaticField(0x4C450);
	}
	static ::System::Action** StaticGet___9__16_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(NPOENOGPGAK___c_TypeDefinitionIndex)->GetStaticField(0x4C458);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPOENOGPGAK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOENOGPGAK___C__CTOR_OFFSET))(this);
	}

	::System::Void GIFGFMFIGML(::System::Boolean GDNNCNNHOIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NPOENOGPGAK___C_GIFGFMFIGML_OFFSET))(this, GDNNCNNHOIB);
	}

	::System::Void OCCDKGBBHIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOENOGPGAK___C_OCCDKGBBHIM_OFFSET))(this);
	}

	::System::Void GCNDFHJDABN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOENOGPGAK___C_GCNDFHJDABN_OFFSET))(this);
	}
};
