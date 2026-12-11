#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace System::IO { class DriveInfo; }

#define SYSTEM_IO_DRIVEINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x143417E0)
#define SYSTEM_IO_DRIVEINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14341820)
#define SYSTEM_IO_DRIVEINFO___C___CTOR_B__3_0_OFFSET UNITYSDK_OFFSET(0x14341830)

namespace System::IO
{
	inline static constexpr unsigned int DriveInfo___c_TypeDefinitionIndex = 43048;

	class DriveInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DriveInfo___c_TypeDefinitionIndex)->GetStaticField(0x2CC90, 2);
		}
		static ::System::Comparison_1<::System::IO::DriveInfo*>** StaticGet___9__3_0()
		{
			return (::System::Comparison_1<::System::IO::DriveInfo*>**)Il2CppClass::FromTypeDefinitionIndex(DriveInfo___c_TypeDefinitionIndex)->GetStaticField(0x2CC98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_DRIVEINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_DRIVEINFO___C__CTOR_OFFSET))(this);
		}

		::System::Int32 __ctor_b__3_0(::System::IO::DriveInfo* F242580D0A6D8A28, ::System::IO::DriveInfo* B07888AD17F7A2D7)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IO::DriveInfo*, ::System::IO::DriveInfo*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DRIVEINFO___C___CTOR_B__3_0_OFFSET))(this, F242580D0A6D8A28, B07888AD17F7A2D7);
		}
	};
}
