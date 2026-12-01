#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define DDCOGOIDKEO_ANCJIPLOCIP_OFFSET UNITYSDK_OFFSET(0x132608D0)
#define DDCOGOIDKEO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x13260970)
#define DDCOGOIDKEO_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x13260820)
#define DDCOGOIDKEO__CCTOR_OFFSET UNITYSDK_OFFSET(0x13260760)
#define DDCOGOIDKEO__CTOR_OFFSET UNITYSDK_OFFSET(0x13260750)

inline static constexpr unsigned int DDCOGOIDKEO_TypeDefinitionIndex = 85064;

class DDCOGOIDKEO : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_HLFHIDNNCEN()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DDCOGOIDKEO_TypeDefinitionIndex)->GetStaticField(0x3D800);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDCOGOIDKEO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DDCOGOIDKEO__CCTOR_OFFSET))();
	}

	static ::System::Void OOEFFNHLOAH(::System::Object* LJLCPMHDGCI)
	{
		return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + DDCOGOIDKEO_OOEFFNHLOAH_OFFSET))(LJLCPMHDGCI);
	}

	static ::System::Int32 ANCJIPLOCIP()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DDCOGOIDKEO_ANCJIPLOCIP_OFFSET))();
	}

	static ::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DDCOGOIDKEO_MJPNJNDNLIE_OFFSET))();
	}
};
