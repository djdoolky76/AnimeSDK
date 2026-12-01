#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define NGGNLIBDIGL___C_DBHJNLEJJFL_OFFSET UNITYSDK_OFFSET(0x11EEB780)
#define NGGNLIBDIGL___C_DPEALLDFINH_OFFSET UNITYSDK_OFFSET(0x11EEB680)
#define NGGNLIBDIGL___C_IJKHFNLNKGB_OFFSET UNITYSDK_OFFSET(0x11EEB890)
#define NGGNLIBDIGL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x11EEB630)
#define NGGNLIBDIGL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x11EEB670)

inline static constexpr unsigned int NGGNLIBDIGL___c_TypeDefinitionIndex = 55785;

class NGGNLIBDIGL___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__62_3()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NGGNLIBDIGL___c_TypeDefinitionIndex)->GetStaticField(0x42800);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__62_9()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NGGNLIBDIGL___c_TypeDefinitionIndex)->GetStaticField(0x42808);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__62_8()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NGGNLIBDIGL___c_TypeDefinitionIndex)->GetStaticField(0x42810);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NGGNLIBDIGL___c_TypeDefinitionIndex)->GetStaticField(0x42818);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGGNLIBDIGL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGNLIBDIGL___C__CTOR_OFFSET))(this);
	}

	::System::Boolean DPEALLDFINH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGNLIBDIGL___C_DPEALLDFINH_OFFSET))(this);
	}

	::System::String* DBHJNLEJJFL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGNLIBDIGL___C_DBHJNLEJJFL_OFFSET))(this);
	}

	::System::Boolean IJKHFNLNKGB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGNLIBDIGL___C_IJKHFNLNKGB_OFFSET))(this);
	}
};
