#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AE01D3D2171D5D08_AA3E62379C27759B_OFFSET UNITYSDK_OFFSET(0x6DC4EB0)
#define AE01D3D2171D5D08_AECC6FE4AA4D9F28_OFFSET UNITYSDK_OFFSET(0x6DC4D40)
#define AE01D3D2171D5D08_B086D748BBA05E91_OFFSET UNITYSDK_OFFSET(0x6DC4EC0)
#define AE01D3D2171D5D08_E2B444C7D1A6EE67_OFFSET UNITYSDK_OFFSET(0x6DC4D50)
#define AE01D3D2171D5D08_EB1769988B8A3F1D_OFFSET UNITYSDK_OFFSET(0x6DC4EA0)
#define AE01D3D2171D5D08_FBE0CC5171891ABF_OFFSET UNITYSDK_OFFSET(0x6DC4880)
#define AE01D3D2171D5D08_FFCE43CB38AC7057_OFFSET UNITYSDK_OFFSET(0x6DC48A0)
#define AE01D3D2171D5D08__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DC4CC0)
#define AE01D3D2171D5D08__CTOR_OFFSET UNITYSDK_OFFSET(0x6DC4BB0)

inline static constexpr unsigned int AE01D3D2171D5D08_TypeDefinitionIndex = 26999;

class AE01D3D2171D5D08 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::AE01D3D2171D5D08*>** StaticGet_EE0786919E89847E()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::AE01D3D2171D5D08*>**)Il2CppClass::FromTypeDefinitionIndex(AE01D3D2171D5D08_TypeDefinitionIndex)->GetStaticField(0x1B058, 2);
	}
	::System::Type* F001312809ED3B48; // 0x10
	::System::String* F87B0F9EA34293CE; // 0x18
	::System::String* F150DAE40E1DA6E3; // 0x20
	::System::String* EB92CB366D194449; // 0x28
	::System::String* B010116BF999D16E; // 0x30
	::System::Boolean EDADCF8983723606; // 0x38

	::System::Void _ctor(::System::Type* F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + AE01D3D2171D5D08__CTOR_OFFSET))(this, F001312809ED3B48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AE01D3D2171D5D08__CCTOR_OFFSET))();
	}

	::System::String* FBE0CC5171891ABF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AE01D3D2171D5D08_FBE0CC5171891ABF_OFFSET))(this);
	}

	::System::String* AECC6FE4AA4D9F28()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AE01D3D2171D5D08_AECC6FE4AA4D9F28_OFFSET))(this);
	}

	::System::String* FFCE43CB38AC7057()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AE01D3D2171D5D08_FFCE43CB38AC7057_OFFSET))(this);
	}

	static ::AE01D3D2171D5D08* E2B444C7D1A6EE67(::System::Type* F001312809ED3B48)
	{
		return ((::AE01D3D2171D5D08*(*)(::System::Type*))((::PBYTE)hIl2Cpp + AE01D3D2171D5D08_E2B444C7D1A6EE67_OFFSET))(F001312809ED3B48);
	}

	::System::String* EB1769988B8A3F1D()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AE01D3D2171D5D08_EB1769988B8A3F1D_OFFSET))(this);
	}

	::System::Boolean AA3E62379C27759B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AE01D3D2171D5D08_AA3E62379C27759B_OFFSET))(this);
	}

	::System::String* B086D748BBA05E91()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AE01D3D2171D5D08_B086D748BBA05E91_OFFSET))(this);
	}
};
