#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Threading { class SynchronizationContext; }

#define BINARYBUNDLELIB_RUNTIME_THREADHELPER_CKMGHDPFFNE_OFFSET UNITYSDK_OFFSET(0x1FC7ADB0)
#define BINARYBUNDLELIB_RUNTIME_THREADHELPER_DGBBJGJBOBK_OFFSET UNITYSDK_OFFSET(0x1FC7AD90)
#define BINARYBUNDLELIB_RUNTIME_THREADHELPER_DHGHOPNNBIE_OFFSET UNITYSDK_OFFSET(0x1FC7AA20)
#define BINARYBUNDLELIB_RUNTIME_THREADHELPER_GJLJBGNHOIC_OFFSET UNITYSDK_OFFSET(0x1FC7ABA0)
#define BINARYBUNDLELIB_RUNTIME_THREADHELPER_GPGIHLHJMDB_OFFSET UNITYSDK_OFFSET(0x1FC7AC80)
#define BINARYBUNDLELIB_RUNTIME_THREADHELPER_INITPLAY_OFFSET UNITYSDK_OFFSET(0x1FC7A9E0)
#define BINARYBUNDLELIB_RUNTIME_THREADHELPER_JDHHFGLGBBE_OFFSET UNITYSDK_OFFSET(0x1FC7ADA0)
#define BINARYBUNDLELIB_RUNTIME_THREADHELPER_JDIJHFKLBOE_OFFSET UNITYSDK_OFFSET(0x1FC7ADD0)
#define BINARYBUNDLELIB_RUNTIME_THREADHELPER_OFOIJONPBPM_OFFSET UNITYSDK_OFFSET(0x1FC7ADC0)
#define BINARYBUNDLELIB_RUNTIME_THREADHELPER_OOOMOOHBOAC_OFFSET UNITYSDK_OFFSET(0x1FC7AC70)
#define BINARYBUNDLELIB_RUNTIME_THREADHELPER_RESETSTATICS_OFFSET UNITYSDK_OFFSET(0x1FC7A840)

namespace BinaryBundleLib::Runtime
{
	inline static constexpr unsigned int ThreadHelper_TypeDefinitionIndex = 34982;

	class ThreadHelper : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_KLHFAAHDIFK()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ThreadHelper_TypeDefinitionIndex)->GetStaticField(0x2B400);
		}
		static ::System::String** StaticGet_GJIABCCFANE()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ThreadHelper_TypeDefinitionIndex)->GetStaticField(0x2B408);
		}
		static ::System::Threading::SynchronizationContext** StaticGet_AKELMGHELOO()
		{
			return (::System::Threading::SynchronizationContext**)Il2CppClass::FromTypeDefinitionIndex(ThreadHelper_TypeDefinitionIndex)->GetStaticField(0x2B410);
		}
		static ::System::String** StaticGet_OGACLHJIJBO()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ThreadHelper_TypeDefinitionIndex)->GetStaticField(0x2B418);
		}
		static ::System::Int32* StaticGet_CNHDCGKEBLD()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ThreadHelper_TypeDefinitionIndex)->GetStaticField(0x8D40);
		}

		static ::System::Void ResetStatics()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_THREADHELPER_RESETSTATICS_OFFSET))();
		}

		static ::System::Void InitPlay()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_THREADHELPER_INITPLAY_OFFSET))();
		}

		static ::System::Boolean GJLJBGNHOIC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_THREADHELPER_GJLJBGNHOIC_OFFSET))();
		}

		static ::System::Threading::SynchronizationContext* OOOMOOHBOAC()
		{
			return ((::System::Threading::SynchronizationContext*(*)())((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_THREADHELPER_OOOMOOHBOAC_OFFSET))();
		}

		static ::System::Void GPGIHLHJMDB(::System::Action* PCFDCCAFEGO)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_THREADHELPER_GPGIHLHJMDB_OFFSET))(PCFDCCAFEGO);
		}

		static ::System::String* DGBBJGJBOBK()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_THREADHELPER_DGBBJGJBOBK_OFFSET))();
		}

		static ::System::String* JDHHFGLGBBE()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_THREADHELPER_JDHHFGLGBBE_OFFSET))();
		}

		static ::System::Int32 CKMGHDPFFNE()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_THREADHELPER_CKMGHDPFFNE_OFFSET))();
		}

		static ::System::Void DHGHOPNNBIE()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_THREADHELPER_DHGHOPNNBIE_OFFSET))();
		}

		static ::System::String* OFOIJONPBPM()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_THREADHELPER_OFOIJONPBPM_OFFSET))();
		}

		static ::System::Void JDIJHFKLBOE(::System::String* JBJIBJNEPLI)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_THREADHELPER_JDIJHFKLBOE_OFFSET))(JBJIBJNEPLI);
		}
	};
}
