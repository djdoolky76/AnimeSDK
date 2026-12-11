#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Space.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Splines { class SplineContainer; }

#define E6B850DF2B980851_AB4F52155089C8D2_OFFSET UNITYSDK_OFFSET(0xD080CA0)
#define E6B850DF2B980851_AB77793E8EB9C01B_OFFSET UNITYSDK_OFFSET(0xD081460)
#define E6B850DF2B980851_B2D324D38FD4F711_OFFSET UNITYSDK_OFFSET(0xD080850)
#define E6B850DF2B980851_BF28AAEF65F8407C_OFFSET UNITYSDK_OFFSET(0xD080320)
#define E6B850DF2B980851_E3BC6F4974B5FA84_OFFSET UNITYSDK_OFFSET(0xD080510)
#define E6B850DF2B980851_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xD0812B0)
#define E6B850DF2B980851_F29A83C9E807B431_OFFSET UNITYSDK_OFFSET(0xD081870)
#define E6B850DF2B980851_FEEA149EEA2DE7E3_OFFSET UNITYSDK_OFFSET(0xD080860)
#define E6B850DF2B980851__CTOR_OFFSET UNITYSDK_OFFSET(0xD081B80)

inline static constexpr unsigned int E6B850DF2B980851_TypeDefinitionIndex = 17116;

class E6B850DF2B980851 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Single>* A7836EE3CEA70BEF; // 0x10
	::System::Collections::Generic::List_1<::System::Single>* A34051A1E10066FB; // 0x18
	::UnityEngine::Splines::SplineContainer* F584850D17667BC1; // 0x20
	::System::Single B3F84E05F52177E4; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E6B850DF2B980851__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 BF28AAEF65F8407C(::System::Single A304563C19C0F5A9, ::UnityEngine::Space F8D3CD70ED3B2440)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::UnityEngine::Space))((::PBYTE)hIl2Cpp + E6B850DF2B980851_BF28AAEF65F8407C_OFFSET))(this, A304563C19C0F5A9, F8D3CD70ED3B2440);
	}

	::System::Single E3BC6F4974B5FA84(::System::Single A304563C19C0F5A9)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E6B850DF2B980851_E3BC6F4974B5FA84_OFFSET))(this, A304563C19C0F5A9);
	}

	::System::Single B2D324D38FD4F711()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + E6B850DF2B980851_B2D324D38FD4F711_OFFSET))(this);
	}

	::System::Void FEEA149EEA2DE7E3(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B5BA48844D79F576, ::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::String* B6A082F6B8DD74E7)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + E6B850DF2B980851_FEEA149EEA2DE7E3_OFFSET))(this, B5BA48844D79F576, EF161BAA3C9EB0E2, B6A082F6B8DD74E7);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E6B850DF2B980851_F1B304E66804104C_OFFSET))(this);
	}

	::System::Void AB4F52155089C8D2(::System::Int32 B528BD79F162AD56)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E6B850DF2B980851_AB4F52155089C8D2_OFFSET))(this, B528BD79F162AD56);
	}

	::System::Void AB77793E8EB9C01B(::System::Single A80E46B22DB0244D, ::UnityEngine::Vector3& AF78CCBDE604A425, ::UnityEngine::Vector3& FAB81EFAC1901F98, ::UnityEngine::Space F8D3CD70ED3B2440)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Space))((::PBYTE)hIl2Cpp + E6B850DF2B980851_AB77793E8EB9C01B_OFFSET))(this, A80E46B22DB0244D, AF78CCBDE604A425, FAB81EFAC1901F98, F8D3CD70ED3B2440);
	}

	::UnityEngine::Vector3 F29A83C9E807B431(::System::Single A304563C19C0F5A9, ::UnityEngine::Space F8D3CD70ED3B2440)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::UnityEngine::Space))((::PBYTE)hIl2Cpp + E6B850DF2B980851_F29A83C9E807B431_OFFSET))(this, A304563C19C0F5A9, F8D3CD70ED3B2440);
	}
};
