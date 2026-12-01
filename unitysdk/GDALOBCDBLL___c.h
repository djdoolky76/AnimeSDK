#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define GDALOBCDBLL___C_AAPKFCJFMKA_OFFSET UNITYSDK_OFFSET(0x19897BF0)
#define GDALOBCDBLL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19897BA0)
#define GDALOBCDBLL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19897BE0)

inline static constexpr unsigned int GDALOBCDBLL___c_TypeDefinitionIndex = 64266;

class GDALOBCDBLL___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__15_19()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GDALOBCDBLL___c_TypeDefinitionIndex)->GetStaticField(0x53F60);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GDALOBCDBLL___c_TypeDefinitionIndex)->GetStaticField(0x53F68);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDALOBCDBLL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDALOBCDBLL___C__CTOR_OFFSET))(this);
	}

	::System::Boolean AAPKFCJFMKA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GDALOBCDBLL___C_AAPKFCJFMKA_OFFSET))(this);
	}
};
