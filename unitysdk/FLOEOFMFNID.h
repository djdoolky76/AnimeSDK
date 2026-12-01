#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FLOEOFMFNID_GMMANOIMNBB_OFFSET UNITYSDK_OFFSET(0x12D68FA0)
#define FLOEOFMFNID_NNKALPMLINN_OFFSET UNITYSDK_OFFSET(0x12D69130)
#define FLOEOFMFNID_OOKBPFBIBNB_OFFSET UNITYSDK_OFFSET(0x12D68EF0)
#define FLOEOFMFNID__CCTOR_OFFSET UNITYSDK_OFFSET(0x12D68E60)

inline static constexpr unsigned int FLOEOFMFNID_TypeDefinitionIndex = 69598;

class FLOEOFMFNID : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Action*>** StaticGet_GAGNFHKMMIC()
	{
		return (::System::Collections::Generic::List_1<::System::Action*>**)Il2CppClass::FromTypeDefinitionIndex(FLOEOFMFNID_TypeDefinitionIndex)->GetStaticField(0x46580);
	}
	static ::System::Action** StaticGet_MJPNJNDNLIE()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(FLOEOFMFNID_TypeDefinitionIndex)->GetStaticField(0x46588);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLOEOFMFNID__CCTOR_OFFSET))();
	}

	static ::System::Void OOKBPFBIBNB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLOEOFMFNID_OOKBPFBIBNB_OFFSET))();
	}

	static ::System::Void GMMANOIMNBB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLOEOFMFNID_GMMANOIMNBB_OFFSET))();
	}

	static ::System::Void NNKALPMLINN(::System::Action* EHOFHNPFJEH)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + FLOEOFMFNID_NNKALPMLINN_OFFSET))(EHOFHNPFJEH);
	}
};
