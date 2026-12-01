#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
template <typename T> class HLGDDPACMML_1;

#define MOLEMOLE_CAMERAS_NAPVIRTUAL3DACTIONCAMERA_1___C_FIGNNLJCKCC_OFFSET UNITYSDK_OFFSET(0x1AAF1C10)
#define MOLEMOLE_CAMERAS_NAPVIRTUAL3DACTIONCAMERA_1___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AAF1BC0)
#define MOLEMOLE_CAMERAS_NAPVIRTUAL3DACTIONCAMERA_1___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1AAF1C00)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int NapVirtual3DActionCamera_1___c_TypeDefinitionIndex = 79858;

	template <typename T>
	class NapVirtual3DActionCamera_1___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NapVirtual3DActionCamera_1___c_TypeDefinitionIndex)->GetStaticField(0x41A50);
		}
		static ::System::Func_3<::System::Single, ::HLGDDPACMML_1<::System::Single>*, ::System::Single>** StaticGet___9__77_0()
		{
			return (::System::Func_3<::System::Single, ::HLGDDPACMML_1<::System::Single>*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(NapVirtual3DActionCamera_1___c_TypeDefinitionIndex)->GetStaticField(0x41A58);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPVIRTUAL3DACTIONCAMERA_1___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPVIRTUAL3DACTIONCAMERA_1___C__CTOR_OFFSET))(this);
		}

		::System::Single FIGNNLJCKCC(::System::Single JIFKLPMPILA, ::HLGDDPACMML_1<::System::Single>* NLIGAOIEMNM)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::HLGDDPACMML_1<::System::Single>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPVIRTUAL3DACTIONCAMERA_1___C_FIGNNLJCKCC_OFFSET))(this, JIFKLPMPILA, NLIGAOIEMNM);
		}
	};
}
