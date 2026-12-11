#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_RANDOM_GENERATEGLOBALSEED_OFFSET UNITYSDK_OFFSET(0x1439A510)
#define SYSTEM_RANDOM_GENERATESEED_OFFSET UNITYSDK_OFFSET(0x14399D10)
#define SYSTEM_RANDOM_GETSAMPLEFORLARGERANGE_OFFSET UNITYSDK_OFFSET(0x1439A2B0)
#define SYSTEM_RANDOM_INTERNALSAMPLE_OFFSET UNITYSDK_OFFSET(0x14399BA0)
#define SYSTEM_RANDOM_NEXTBYTES_OFFSET UNITYSDK_OFFSET(0x1439A320)
#define SYSTEM_RANDOM_NEXTDOUBLE_OFFSET UNITYSDK_OFFSET(0x14399C40)
#define SYSTEM_RANDOM_NEXT_1_OFFSET UNITYSDK_OFFSET(0x1439A3B0)
#define SYSTEM_RANDOM_NEXT_2_OFFSET UNITYSDK_OFFSET(0x1439A3C0)
#define SYSTEM_RANDOM_NEXT_OFFSET UNITYSDK_OFFSET(0x14399C60)
#define SYSTEM_RANDOM_SAMPLE_OFFSET UNITYSDK_OFFSET(0x14399CF0)
#define SYSTEM_RANDOM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1439A4C0)
#define SYSTEM_RANDOM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14399F70)
#define SYSTEM_RANDOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1439A2F0)

namespace System
{
	inline static constexpr unsigned int Random_TypeDefinitionIndex = 43262;

	class Random : public ::System::Object
	{
	public:
		static ::System::Random** StaticGet_s_globalRandom()
		{
			return (::System::Random**)Il2CppClass::FromTypeDefinitionIndex(Random_TypeDefinitionIndex)->GetStaticField(0x2CEB8, 2);
		}
		static ::System::Random** StaticGet_t_threadRandom()
		{
			return (::System::Random**)Il2CppClass::FromTypeDefinitionIndex(Random_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::Il2CppArray<::System::Int32>* _seedArray; // 0x10
		::System::Int32 _inextp; // 0x18
		::System::Int32 _inext; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RANDOM__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Int32 ECC43FA72CADF7AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_RANDOM__CTOR_1_OFFSET))(this, ECC43FA72CADF7AD);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_RANDOM__CCTOR_OFFSET))();
		}

		::System::Int32 InternalSample()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RANDOM_INTERNALSAMPLE_OFFSET))(this);
		}

		::System::Double NextDouble()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RANDOM_NEXTDOUBLE_OFFSET))(this);
		}

		::System::Int32 Next(::System::Int32 E4E3FB031173C8B4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_RANDOM_NEXT_OFFSET))(this, E4E3FB031173C8B4);
		}

		::System::Double Sample()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RANDOM_SAMPLE_OFFSET))(this);
		}

		static ::System::Int32 GenerateSeed()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + SYSTEM_RANDOM_GENERATESEED_OFFSET))();
		}

		::System::Double GetSampleForLargeRange()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RANDOM_GETSAMPLEFORLARGERANGE_OFFSET))(this);
		}

		::System::Void NextBytes(::Il2CppArray<::System::Byte>* BB05D173188559F3)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_RANDOM_NEXTBYTES_OFFSET))(this, BB05D173188559F3);
		}

		::System::Int32 Next_1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RANDOM_NEXT_1_OFFSET))(this);
		}

		::System::Int32 Next_2(::System::Int32 F9A4B8BE36964FBB, ::System::Int32 E4E3FB031173C8B4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_RANDOM_NEXT_2_OFFSET))(this, F9A4B8BE36964FBB, E4E3FB031173C8B4);
		}

		static ::System::Int32 GenerateGlobalSeed()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + SYSTEM_RANDOM_GENERATEGLOBALSEED_OFFSET))();
		}
	};
}
