#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NEW_SIMULATIONBUFFERSTRIDE__CCTOR_OFFSET UNITYSDK_OFFSET(0xAD832A0)
#define NEW_SIMULATIONBUFFERSTRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD83290)

inline static constexpr unsigned int New_SimulationBufferStride_TypeDefinitionIndex = 5094;

class New_SimulationBufferStride : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_addStrandDataStride()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(New_SimulationBufferStride_TypeDefinitionIndex)->GetStaticField(0x6110, 1);
	}
	static ::System::Int32* StaticGet_standardSkinDataStride()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(New_SimulationBufferStride_TypeDefinitionIndex)->GetStaticField(0x6114, 1);
	}
	static ::System::Int32* StaticGet_tripointDataStride()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(New_SimulationBufferStride_TypeDefinitionIndex)->GetStaticField(0x6118, 1);
	}
	static ::System::Int32* StaticGet_redirectDataStride()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(New_SimulationBufferStride_TypeDefinitionIndex)->GetStaticField(0x611C, 1);
	}
	static ::System::Int32* StaticGet_rewriteStrandDataStride()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(New_SimulationBufferStride_TypeDefinitionIndex)->GetStaticField(0x6120, 1);
	}
	static ::System::Int32* StaticGet_simpleSkinDataStride()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(New_SimulationBufferStride_TypeDefinitionIndex)->GetStaticField(0x6124, 1);
	}
	static ::System::Int32* StaticGet_effectDataStride()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(New_SimulationBufferStride_TypeDefinitionIndex)->GetStaticField(0x6128, 1);
	}
	static ::System::Int32* StaticGet_commonSettingDataStride()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(New_SimulationBufferStride_TypeDefinitionIndex)->GetStaticField(0x612C, 1);
	}
	static ::System::Int32* StaticGet_pointDataStride()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(New_SimulationBufferStride_TypeDefinitionIndex)->GetStaticField(0x6130, 1);
	}
	static ::System::Int32* StaticGet_stringDataStride()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(New_SimulationBufferStride_TypeDefinitionIndex)->GetStaticField(0x6134, 1);
	}
	static ::System::Int32* StaticGet_gridSkinDataStride()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(New_SimulationBufferStride_TypeDefinitionIndex)->GetStaticField(0x6138, 1);
	}
	static ::System::Int32* StaticGet_forceDataStride()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(New_SimulationBufferStride_TypeDefinitionIndex)->GetStaticField(0x613C, 1);
	}
	static ::System::Int32* StaticGet_rotateDataStride()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(New_SimulationBufferStride_TypeDefinitionIndex)->GetStaticField(0x6140, 1);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBUFFERSTRIDE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEW_SIMULATIONBUFFERSTRIDE__CCTOR_OFFSET))();
	}
};
