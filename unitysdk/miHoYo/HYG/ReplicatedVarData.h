#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/RepVarType.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class IReplicatedVar; }

#define MIHOYO_HYG_REPLICATEDVARDATA_GET_FACTORYBYVARTYPE_OFFSET UNITYSDK_OFFSET(0x73EACD0)
#define MIHOYO_HYG_REPLICATEDVARDATA_GET_FACTORY_OFFSET UNITYSDK_OFFSET(0x73EAD00)
#define MIHOYO_HYG_REPLICATEDVARDATA_GET_ISLIST_OFFSET UNITYSDK_OFFSET(0x73EAF80)
#define MIHOYO_HYG_REPLICATEDVARDATA_INITALL_OFFSET UNITYSDK_OFFSET(0x73EAD30)
#define MIHOYO_HYG_REPLICATEDVARDATA_REGISTERINTERNAL_OFFSET UNITYSDK_OFFSET(0x73EA930)
#define MIHOYO_HYG_REPLICATEDVARDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73EAF90)
#define MIHOYO_HYG_REPLICATEDVARDATA_TRYGETELEMENT_OFFSET UNITYSDK_OFFSET(0x73EA750)
#define MIHOYO_HYG_REPLICATEDVARDATA_TRYGET_1_OFFSET UNITYSDK_OFFSET(0x73EA820)
#define MIHOYO_HYG_REPLICATEDVARDATA_TRYGET_OFFSET UNITYSDK_OFFSET(0x73EAB80)
#define MIHOYO_HYG_REPLICATEDVARDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x73EA740)
#define MIHOYO_HYG_REPLICATEDVARDATA___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73EB030)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ReplicatedVarData_TypeDefinitionIndex = 37284;

	class ReplicatedVarData : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::RepVarType, ::miHoYo::HYG::ReplicatedVarData*>** StaticGet__factoryByVarType()
		{
			return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::RepVarType, ::miHoYo::HYG::ReplicatedVarData*>**)Il2CppClass::FromTypeDefinitionIndex(ReplicatedVarData_TypeDefinitionIndex)->GetStaticField(0x1DF50, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::ReplicatedVarData*>** StaticGet__factory()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::ReplicatedVarData*>**)Il2CppClass::FromTypeDefinitionIndex(ReplicatedVarData_TypeDefinitionIndex)->GetStaticField(0x1DF58, 2);
		}
		::System::Type* type; // 0x10
		::System::Func_1<::miHoYo::HYG::IReplicatedVar*>* allocate; // 0x18
		::System::String* name; // 0x20
		::System::Type* elementType; // 0x28
		::miHoYo::HYG::RepVarType repVarType; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REPLICATEDVARDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetElement(::miHoYo::HYG::ReplicatedVarData*& A0E7F68732545E0F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ReplicatedVarData*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REPLICATEDVARDATA_TRYGETELEMENT_OFFSET))(this, A0E7F68732545E0F);
		}

		static ::System::Void RegisterInternal(::System::Type* A305C6D1845B2700, ::System::Type* A412C32D4CEA2DF1, ::miHoYo::HYG::RepVarType E87CCD855A9FD2CE, ::System::String* E72BDBB74FF9E4A2, ::System::Func_1<::miHoYo::HYG::IReplicatedVar*>* E49C825A4C2C0C4B)
		{
			return ((::System::Void(*)(::System::Type*, ::System::Type*, ::miHoYo::HYG::RepVarType, ::System::String*, ::System::Func_1<::miHoYo::HYG::IReplicatedVar*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REPLICATEDVARDATA_REGISTERINTERNAL_OFFSET))(A305C6D1845B2700, A412C32D4CEA2DF1, E87CCD855A9FD2CE, E72BDBB74FF9E4A2, E49C825A4C2C0C4B);
		}

		static ::System::Boolean TryGet(::miHoYo::HYG::RepVarType E87CCD855A9FD2CE, ::miHoYo::HYG::ReplicatedVarData*& AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::RepVarType, ::miHoYo::HYG::ReplicatedVarData*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REPLICATEDVARDATA_TRYGET_OFFSET))(E87CCD855A9FD2CE, AB86B43DFE29D347);
		}

		static ::System::Boolean TryGet_1(::System::Type* A305C6D1845B2700, ::miHoYo::HYG::ReplicatedVarData*& AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::System::Type*, ::miHoYo::HYG::ReplicatedVarData*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REPLICATEDVARDATA_TRYGET_1_OFFSET))(A305C6D1845B2700, AB86B43DFE29D347);
		}

		static ::System::Void InitAll()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_REPLICATEDVARDATA_INITALL_OFFSET))();
		}

		::System::Boolean get_IsList()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REPLICATEDVARDATA_GET_ISLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REPLICATEDVARDATA_TOSTRING_OFFSET))(this);
		}

		static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::RepVarType, ::miHoYo::HYG::ReplicatedVarData*>* get_FactoryByVarType()
		{
			return ((::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::RepVarType, ::miHoYo::HYG::ReplicatedVarData*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_REPLICATEDVARDATA_GET_FACTORYBYVARTYPE_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REPLICATEDVARDATA___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::ReplicatedVarData*>* get_Factory()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::ReplicatedVarData*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_REPLICATEDVARDATA_GET_FACTORY_OFFSET))();
		}
	};
}
