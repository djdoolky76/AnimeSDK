#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FEFNEDMDEKD;
class GEPNOAGJBGE;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Converter_2; }

#define BLNNJKBCBHI___C_GIKDNMLNGLH_OFFSET UNITYSDK_OFFSET(0x18466FF0)
#define BLNNJKBCBHI___C_KIGDODFAJNE_OFFSET UNITYSDK_OFFSET(0x18467040)
#define BLNNJKBCBHI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18466FA0)
#define BLNNJKBCBHI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18466FE0)

inline static constexpr unsigned int BLNNJKBCBHI___c_TypeDefinitionIndex = 94803;

class BLNNJKBCBHI___c : public ::System::Object
{
public:
	static ::System::Converter_2<::FEFNEDMDEKD*, ::System::String*>** StaticGet___9__22_0()
	{
		return (::System::Converter_2<::FEFNEDMDEKD*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BLNNJKBCBHI___c_TypeDefinitionIndex)->GetStaticField(0x396C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BLNNJKBCBHI___c_TypeDefinitionIndex)->GetStaticField(0x396C8);
	}
	static ::System::Converter_2<::GEPNOAGJBGE*, ::System::String*>** StaticGet___9__22_1()
	{
		return (::System::Converter_2<::GEPNOAGJBGE*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BLNNJKBCBHI___c_TypeDefinitionIndex)->GetStaticField(0x396D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLNNJKBCBHI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLNNJKBCBHI___C__CTOR_OFFSET))(this);
	}

	::System::String* GIKDNMLNGLH(::FEFNEDMDEKD* CLNKAKKJGIA)
	{
		return ((::System::String*(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + BLNNJKBCBHI___C_GIKDNMLNGLH_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::String* KIGDODFAJNE(::GEPNOAGJBGE* CLNKAKKJGIA)
	{
		return ((::System::String*(*)(::PVOID, ::GEPNOAGJBGE*))((::PBYTE)hIl2Cpp + BLNNJKBCBHI___C_KIGDODFAJNE_OFFSET))(this, CLNKAKKJGIA);
	}
};
