#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarTriggerMode.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::DataSharing { class ConfigVarEventBindingInfo; }

#define BE852DA3F34BB931_B9344A94663739CE_OFFSET UNITYSDK_OFFSET(0x89C0A70)
#define BE852DA3F34BB931_BF47388B863C3301_OFFSET UNITYSDK_OFFSET(0x89C0A40)
#define BE852DA3F34BB931_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0x89C1040)
#define BE852DA3F34BB931_F760DC7FDF5E11B8_OFFSET UNITYSDK_OFFSET(0x89C0DA0)
#define BE852DA3F34BB931_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x89C0BF0)
#define BE852DA3F34BB931_FF2604076D90BF75_OFFSET UNITYSDK_OFFSET(0x89C0EF0)
#define BE852DA3F34BB931__CCTOR_OFFSET UNITYSDK_OFFSET(0x89C1220)
#define BE852DA3F34BB931__CTOR_OFFSET UNITYSDK_OFFSET(0x89C0BE0)

inline static constexpr unsigned int BE852DA3F34BB931_TypeDefinitionIndex = 20052;

class BE852DA3F34BB931 : public ::System::Object
{
public:
	static ::BE852DA3F34BB931** StaticGet_BB69D094D23CE0D9()
	{
		return (::BE852DA3F34BB931**)Il2CppClass::FromTypeDefinitionIndex(BE852DA3F34BB931_TypeDefinitionIndex)->GetStaticField(0x6D38, 2);
	}
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::DataSharing::ConfigVarEventBindingInfo*>* A06FA2066A628F1F; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE852DA3F34BB931__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BE852DA3F34BB931__CCTOR_OFFSET))();
	}

	static ::BE852DA3F34BB931* BF47388B863C3301()
	{
		return ((::BE852DA3F34BB931*(*)())((::PBYTE)hIl2Cpp + BE852DA3F34BB931_BF47388B863C3301_OFFSET))();
	}

	::miHoYo::HYG::DataSharing::ConfigVarTriggerMode B9344A94663739CE(::System::Type* F001312809ED3B48)
	{
		return ((::miHoYo::HYG::DataSharing::ConfigVarTriggerMode(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + BE852DA3F34BB931_B9344A94663739CE_OFFSET))(this, F001312809ED3B48);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE852DA3F34BB931_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Boolean F760DC7FDF5E11B8(::System::Type* F001312809ED3B48, ::System::Boolean& E56B837B7260B21E, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Boolean&, ::System::UInt64))((::PBYTE)hIl2Cpp + BE852DA3F34BB931_F760DC7FDF5E11B8_OFFSET))(this, F001312809ED3B48, E56B837B7260B21E, FACD45542242DFC4);
	}

	::System::Boolean FF2604076D90BF75(::System::Type* F001312809ED3B48, ::System::Boolean E56B837B7260B21E, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Boolean, ::System::UInt64))((::PBYTE)hIl2Cpp + BE852DA3F34BB931_FF2604076D90BF75_OFFSET))(this, F001312809ED3B48, E56B837B7260B21E, FACD45542242DFC4);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE852DA3F34BB931_EEC32A73BEA7FF1C_OFFSET))(this);
	}
};
