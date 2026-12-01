#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class Object; }

#define IDCJJIPJJEB_HNKJPPBFCEP_EQUALS_OFFSET UNITYSDK_OFFSET(0x14821C30)
#define IDCJJIPJJEB_HNKJPPBFCEP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14821FF0)
#define IDCJJIPJJEB_HNKJPPBFCEP__CCTOR_OFFSET UNITYSDK_OFFSET(0x14822150)
#define IDCJJIPJJEB_HNKJPPBFCEP__CTOR_OFFSET UNITYSDK_OFFSET(0x14822130)

inline static constexpr unsigned int IDCJJIPJJEB_HNKJPPBFCEP_TypeDefinitionIndex = 58954;

class IDCJJIPJJEB_HNKJPPBFCEP
{
public:
	static ::IDCJJIPJJEB_HNKJPPBFCEP** StaticGet_CCEECIOJPNO()
	{
		return (::IDCJJIPJJEB_HNKJPPBFCEP**)Il2CppClass::FromTypeDefinitionIndex(IDCJJIPJJEB_HNKJPPBFCEP_TypeDefinitionIndex)->GetStaticField(0x4F410);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCJJIPJJEB_HNKJPPBFCEP__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IDCJJIPJJEB_HNKJPPBFCEP__CCTOR_OFFSET))();
	}

	::System::Boolean Equals(::System::Nullable_1<::System::Object*> CLNKAKKJGIA, ::System::Nullable_1<::System::Object*> NOIBMFMJHLC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Nullable_1<::System::Object*>, ::System::Nullable_1<::System::Object*>))((::PBYTE)hIl2Cpp + IDCJJIPJJEB_HNKJPPBFCEP_EQUALS_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Int32 GetHashCode(::System::Nullable_1<::System::Object*> CCPFNEJPEPE)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Nullable_1<::System::Object*>))((::PBYTE)hIl2Cpp + IDCJJIPJJEB_HNKJPPBFCEP_GETHASHCODE_OFFSET))(this, CCPFNEJPEPE);
	}
};
