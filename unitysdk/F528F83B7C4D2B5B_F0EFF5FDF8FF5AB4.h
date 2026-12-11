#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define F528F83B7C4D2B5B_F0EFF5FDF8FF5AB4_BDD00D3D64432A8C_OFFSET UNITYSDK_OFFSET(0xA237CC0)
#define F528F83B7C4D2B5B_F0EFF5FDF8FF5AB4_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xA231990)
#define F528F83B7C4D2B5B_F0EFF5FDF8FF5AB4__CTOR_OFFSET UNITYSDK_OFFSET(0xA229C00)

inline static constexpr unsigned int F528F83B7C4D2B5B_F0EFF5FDF8FF5AB4_TypeDefinitionIndex = 24246;

class F528F83B7C4D2B5B_F0EFF5FDF8FF5AB4 : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* F572EF6365118755; // 0x10

	::System::Void _ctor(::System::Action_1<::System::String*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + F528F83B7C4D2B5B_F0EFF5FDF8FF5AB4__CTOR_OFFSET))(this, B3D271288425E9AB);
	}

	::System::Void BDD00D3D64432A8C(::System::String* F07B6055D5A1CF3E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F528F83B7C4D2B5B_F0EFF5FDF8FF5AB4_BDD00D3D64432A8C_OFFSET))(this, F07B6055D5A1CF3E);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F528F83B7C4D2B5B_F0EFF5FDF8FF5AB4_F9F7B2FD87445509_OFFSET))(this);
	}
};
