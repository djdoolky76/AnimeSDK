#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class B893A7663F78A8E9_F01B35A1AB665C8A;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define EDFD799FE8A88022_A8F728F34B3F7EFD_OFFSET UNITYSDK_OFFSET(0xC805320)
#define EDFD799FE8A88022_BD7A104A410C97BF_OFFSET UNITYSDK_OFFSET(0xC805D30)
#define EDFD799FE8A88022_E09B920E2D03A414_OFFSET UNITYSDK_OFFSET(0xC806530)
#define EDFD799FE8A88022__CCTOR_OFFSET UNITYSDK_OFFSET(0xC807500)

inline static constexpr unsigned int EDFD799FE8A88022_TypeDefinitionIndex = 14394;

class EDFD799FE8A88022 : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::UnityEngine::Transform*>** StaticGet_E34CCC0D2EF25084()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Transform*>**)Il2CppClass::FromTypeDefinitionIndex(EDFD799FE8A88022_TypeDefinitionIndex)->GetStaticField(0xFA98, 2);
	}
	static ::System::Int32* StaticGet_F35901EE96B7D96F()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EDFD799FE8A88022_TypeDefinitionIndex)->GetStaticField(0x8BD8, 1);
	}
	// static const ::System::Single E25DF5B220099493; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EDFD799FE8A88022__CCTOR_OFFSET))();
	}

	static ::System::Boolean A8F728F34B3F7EFD(::UnityEngine::Vector3 A1573E3CEB462C40, ::UnityEngine::Vector3 E6699B35AC9D8FD9, ::B893A7663F78A8E9_F01B35A1AB665C8A* A8C078721B06C228)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::B893A7663F78A8E9_F01B35A1AB665C8A*))((::PBYTE)hIl2Cpp + EDFD799FE8A88022_A8F728F34B3F7EFD_OFFSET))(A1573E3CEB462C40, E6699B35AC9D8FD9, A8C078721B06C228);
	}

	static ::System::Void E09B920E2D03A414(::UnityEngine::Vector3 B41B03D54086E2B9, ::UnityEngine::Vector3 EE744E3BEF25C754, ::System::UInt32& E58C5645678D7362, ::System::UInt32 F210D1F71D35C1AC, ::System::Single E248AD2D42DD7878, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& B9B887F3A1EF8AE9, ::System::Collections::Generic::List_1<::System::Single>*& F6410E6FC3D152F1)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::UInt32&, ::System::UInt32, ::System::Single, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&, ::System::Collections::Generic::List_1<::System::Single>*&))((::PBYTE)hIl2Cpp + EDFD799FE8A88022_E09B920E2D03A414_OFFSET))(B41B03D54086E2B9, EE744E3BEF25C754, E58C5645678D7362, F210D1F71D35C1AC, E248AD2D42DD7878, B9B887F3A1EF8AE9, F6410E6FC3D152F1);
	}

	static ::System::Boolean BD7A104A410C97BF(::UnityEngine::Vector3 A658859506DAAE2D, ::UnityEngine::Vector3 B02BE3777D0EA653, ::System::Single A794AC2DE7AD10EA, ::System::Single F94EBBF50F4E7D67, ::System::Int32 A0B637322D792280)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + EDFD799FE8A88022_BD7A104A410C97BF_OFFSET))(A658859506DAAE2D, B02BE3777D0EA653, A794AC2DE7AD10EA, F94EBBF50F4E7D67, A0B637322D792280);
	}
};
